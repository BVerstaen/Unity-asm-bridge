using UnityEngine;

public class MathTest : MonoBehaviour
{
    void Start()
    {
        Debug.Log($"ASM add 20 + 22 = {MathBridgeImpl.Bridge_Add(20, 22)}");
        Debug.Log($"ASM sub 5000 - 4000 = {MathBridgeImpl.Bridge_Sub(5000, 4000)}");
    }
}