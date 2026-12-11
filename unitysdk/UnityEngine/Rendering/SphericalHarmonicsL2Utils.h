#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/SphericalHarmonicsL2.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define UNITYENGINE_RENDERING_SPHERICALHARMONICSL2UTILS_GETCOEFFICIENT_OFFSET UNITYSDK_OFFSET(0x14CF4950)
#define UNITYENGINE_RENDERING_SPHERICALHARMONICSL2UTILS_GETL1_OFFSET UNITYSDK_OFFSET(0x14CF4A90)
#define UNITYENGINE_RENDERING_SPHERICALHARMONICSL2UTILS_GETL2_OFFSET UNITYSDK_OFFSET(0x14CF48A0)
#define UNITYENGINE_RENDERING_SPHERICALHARMONICSL2UTILS_SETCOEFFICIENT_OFFSET UNITYSDK_OFFSET(0x14CF4AD0)
#define UNITYENGINE_RENDERING_SPHERICALHARMONICSL2UTILS_SETL0_OFFSET UNITYSDK_OFFSET(0x14CF49D0)
#define UNITYENGINE_RENDERING_SPHERICALHARMONICSL2UTILS_SETL1B_OFFSET UNITYSDK_OFFSET(0x14CF4A70)
#define UNITYENGINE_RENDERING_SPHERICALHARMONICSL2UTILS_SETL1G_OFFSET UNITYSDK_OFFSET(0x14CF49F0)
#define UNITYENGINE_RENDERING_SPHERICALHARMONICSL2UTILS_SETL1R_OFFSET UNITYSDK_OFFSET(0x14CF4A50)
#define UNITYENGINE_RENDERING_SPHERICALHARMONICSL2UTILS_SETL1_OFFSET UNITYSDK_OFFSET(0x14CF4A10)
#define UNITYENGINE_RENDERING_SPHERICALHARMONICSL2UTILS__CTOR_OFFSET UNITYSDK_OFFSET(0x14CF49C0)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int SphericalHarmonicsL2Utils_TypeDefinitionIndex = 54463;

	class SphericalHarmonicsL2Utils : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SPHERICALHARMONICSL2UTILS__CTOR_OFFSET))(this);
		}

		static ::System::Void GetL2(::UnityEngine::Rendering::SphericalHarmonicsL2 EC46676215D624A6, ::UnityEngine::Vector3& E3AF13F42F6BF8A3, ::UnityEngine::Vector3& A8DE837FA30B0EAC, ::UnityEngine::Vector3& BD7EFFE341FF9373, ::UnityEngine::Vector3& A642E68D25BC64C3, ::UnityEngine::Vector3& A48AB57930B92FC2)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::SphericalHarmonicsL2, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SPHERICALHARMONICSL2UTILS_GETL2_OFFSET))(EC46676215D624A6, E3AF13F42F6BF8A3, A8DE837FA30B0EAC, BD7EFFE341FF9373, A642E68D25BC64C3, A48AB57930B92FC2);
		}

		static ::UnityEngine::Vector3 GetCoefficient(::UnityEngine::Rendering::SphericalHarmonicsL2 EC46676215D624A6, ::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::Vector3(*)(::UnityEngine::Rendering::SphericalHarmonicsL2, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SPHERICALHARMONICSL2UTILS_GETCOEFFICIENT_OFFSET))(EC46676215D624A6, A49D34EC4D431153);
		}

		static ::System::Void SetL0(::UnityEngine::Rendering::SphericalHarmonicsL2& EC46676215D624A6, ::UnityEngine::Vector3 A1FAD9D5D0FC33F3)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::SphericalHarmonicsL2&, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SPHERICALHARMONICSL2UTILS_SETL0_OFFSET))(EC46676215D624A6, A1FAD9D5D0FC33F3);
		}

		static ::System::Void SetL1G(::UnityEngine::Rendering::SphericalHarmonicsL2& EC46676215D624A6, ::UnityEngine::Vector3 B4E85F2E1917ED8B)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::SphericalHarmonicsL2&, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SPHERICALHARMONICSL2UTILS_SETL1G_OFFSET))(EC46676215D624A6, B4E85F2E1917ED8B);
		}

		static ::System::Void SetL1(::UnityEngine::Rendering::SphericalHarmonicsL2& EC46676215D624A6, ::UnityEngine::Vector3 A43A4D5322344952, ::UnityEngine::Vector3 B4E85F2E1917ED8B, ::UnityEngine::Vector3 B26DB1AA3D43FC0F)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::SphericalHarmonicsL2&, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SPHERICALHARMONICSL2UTILS_SETL1_OFFSET))(EC46676215D624A6, A43A4D5322344952, B4E85F2E1917ED8B, B26DB1AA3D43FC0F);
		}

		static ::System::Void GetL1(::UnityEngine::Rendering::SphericalHarmonicsL2 EC46676215D624A6, ::UnityEngine::Vector3& A43A4D5322344952, ::UnityEngine::Vector3& B4E85F2E1917ED8B, ::UnityEngine::Vector3& B26DB1AA3D43FC0F)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::SphericalHarmonicsL2, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SPHERICALHARMONICSL2UTILS_GETL1_OFFSET))(EC46676215D624A6, A43A4D5322344952, B4E85F2E1917ED8B, B26DB1AA3D43FC0F);
		}

		static ::System::Void SetCoefficient(::UnityEngine::Rendering::SphericalHarmonicsL2& EC46676215D624A6, ::System::Int32 A49D34EC4D431153, ::UnityEngine::Vector3 E317108E90C6E831)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::SphericalHarmonicsL2&, ::System::Int32, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SPHERICALHARMONICSL2UTILS_SETCOEFFICIENT_OFFSET))(EC46676215D624A6, A49D34EC4D431153, E317108E90C6E831);
		}

		static ::System::Void SetL1R(::UnityEngine::Rendering::SphericalHarmonicsL2& EC46676215D624A6, ::UnityEngine::Vector3 A43A4D5322344952)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::SphericalHarmonicsL2&, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SPHERICALHARMONICSL2UTILS_SETL1R_OFFSET))(EC46676215D624A6, A43A4D5322344952);
		}

		static ::System::Void SetL1B(::UnityEngine::Rendering::SphericalHarmonicsL2& EC46676215D624A6, ::UnityEngine::Vector3 B26DB1AA3D43FC0F)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::SphericalHarmonicsL2&, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SPHERICALHARMONICSL2UTILS_SETL1B_OFFSET))(EC46676215D624A6, B26DB1AA3D43FC0F);
		}
	};
}
