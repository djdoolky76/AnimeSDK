#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/UnityEngine/Rendering/SphericalHarmonicsL2.h"

namespace System { class Object; }

#define UNITYENGINE_RENDERING_SHCOEFFICIENTS_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x14C91720)
#define UNITYENGINE_RENDERING_SHCOEFFICIENTS_EQUALS_OFFSET UNITYSDK_OFFSET(0x14C72920)
#define UNITYENGINE_RENDERING_SHCOEFFICIENTS_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x14C91790)
#define UNITYENGINE_RENDERING_SHCOEFFICIENTS_GETSHA_OFFSET UNITYSDK_OFFSET(0x14C915B0)
#define UNITYENGINE_RENDERING_SHCOEFFICIENTS_GETSHB_OFFSET UNITYSDK_OFFSET(0x14C91670)
#define UNITYENGINE_RENDERING_SHCOEFFICIENTS_GETSHC_OFFSET UNITYSDK_OFFSET(0x14C918C0)
#define UNITYENGINE_RENDERING_SHCOEFFICIENTS_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x14C91930)
#define UNITYENGINE_RENDERING_SHCOEFFICIENTS_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x14C918F0)
#define UNITYENGINE_RENDERING_SHCOEFFICIENTS__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14C91970)
#define UNITYENGINE_RENDERING_SHCOEFFICIENTS__CTOR_OFFSET UNITYSDK_OFFSET(0x14C72800)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int SHCoefficients_TypeDefinitionIndex = 54205;

	struct alignas(4) SHCoefficients
	{
		::UnityEngine::Vector4 SHAr; // 0x10
		::UnityEngine::Vector4 SHAg; // 0x20
		::UnityEngine::Vector4 SHAb; // 0x30
		::UnityEngine::Vector4 SHBr; // 0x40
		::UnityEngine::Vector4 SHBg; // 0x50
		::UnityEngine::Vector4 SHBb; // 0x60
		::UnityEngine::Vector4 SHC; // 0x70
		::UnityEngine::Vector4 ProbesOcclusion; // 0x80

		::System::Void _ctor(::UnityEngine::Rendering::SphericalHarmonicsL2 EC46676215D624A6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::SphericalHarmonicsL2))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SHCOEFFICIENTS__CTOR_OFFSET))(this, EC46676215D624A6);
		}

		::System::Void _ctor_1(::UnityEngine::Rendering::SphericalHarmonicsL2 EC46676215D624A6, ::UnityEngine::Vector4 E85B96D5FB42B03A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::SphericalHarmonicsL2, ::UnityEngine::Vector4))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SHCOEFFICIENTS__CTOR_1_OFFSET))(this, EC46676215D624A6, E85B96D5FB42B03A);
		}

		/*
		::System::Boolean Equals(::UnityEngine::Rendering::SHCoefficients EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::SHCoefficients))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SHCOEFFICIENTS_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		static ::UnityEngine::Vector4 GetSHA(::UnityEngine::Rendering::SphericalHarmonicsL2 EC46676215D624A6, ::System::Int32 A9C7618D29BF4DC0)
		{
			return ((::UnityEngine::Vector4(*)(::UnityEngine::Rendering::SphericalHarmonicsL2, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SHCOEFFICIENTS_GETSHA_OFFSET))(EC46676215D624A6, A9C7618D29BF4DC0);
		}

		static ::UnityEngine::Vector4 GetSHB(::UnityEngine::Rendering::SphericalHarmonicsL2 EC46676215D624A6, ::System::Int32 A9C7618D29BF4DC0)
		{
			return ((::UnityEngine::Vector4(*)(::UnityEngine::Rendering::SphericalHarmonicsL2, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SHCOEFFICIENTS_GETSHB_OFFSET))(EC46676215D624A6, A9C7618D29BF4DC0);
		}

		::System::Boolean Equals_1(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SHCOEFFICIENTS_EQUALS_1_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SHCOEFFICIENTS_GETHASHCODE_OFFSET))(this);
		}

		static ::UnityEngine::Vector4 GetSHC(::UnityEngine::Rendering::SphericalHarmonicsL2 EC46676215D624A6)
		{
			return ((::UnityEngine::Vector4(*)(::UnityEngine::Rendering::SphericalHarmonicsL2))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SHCOEFFICIENTS_GETSHC_OFFSET))(EC46676215D624A6);
		}

		/*
		static ::System::Boolean op_Inequality(::UnityEngine::Rendering::SHCoefficients FCE701EDA934F910, ::UnityEngine::Rendering::SHCoefficients EE5C8537E55DE083)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::SHCoefficients, ::UnityEngine::Rendering::SHCoefficients))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SHCOEFFICIENTS_OP_INEQUALITY_OFFSET))(FCE701EDA934F910, EE5C8537E55DE083);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::UnityEngine::Rendering::SHCoefficients FCE701EDA934F910, ::UnityEngine::Rendering::SHCoefficients EE5C8537E55DE083)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::SHCoefficients, ::UnityEngine::Rendering::SHCoefficients))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SHCOEFFICIENTS_OP_EQUALITY_OFFSET))(FCE701EDA934F910, EE5C8537E55DE083);
		}
		*/
	};
}
