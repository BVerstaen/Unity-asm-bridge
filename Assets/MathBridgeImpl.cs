using System.Runtime.InteropServices;

public static class MathBridgeImpl
{
    private const string Lib = "MathBridge";

    [DllImport(Lib, CallingConvention = CallingConvention.Cdecl)]
    public static extern int Bridge_Add(int a, int b);

    [DllImport(Lib, CallingConvention = CallingConvention.Cdecl)]
    public static extern int Bridge_Sub(int a, int b);
}