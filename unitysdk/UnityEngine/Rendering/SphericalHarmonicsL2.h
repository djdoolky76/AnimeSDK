#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Object; }

#define UNITYENGINE_RENDERING_SPHERICALHARMONICSL2_ADDDIRECTIONALLIGHTINTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x15042DA0)
#define UNITYENGINE_RENDERING_SPHERICALHARMONICSL2_ADDDIRECTIONALLIGHTINTERNAL_OFFSET UNITYSDK_OFFSET(0x15042800)
#define UNITYENGINE_RENDERING_SPHERICALHARMONICSL2_ADDDIRECTIONALLIGHT_OFFSET UNITYSDK_OFFSET(0x15042790)
#define UNITYENGINE_RENDERING_SPHERICALHARMONICSL2_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x150422A0)
#define UNITYENGINE_RENDERING_SPHERICALHARMONICSL2_EQUALS_OFFSET UNITYSDK_OFFSET(0x15042230)
#define UNITYENGINE_RENDERING_SPHERICALHARMONICSL2_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x15042920)
#define UNITYENGINE_RENDERING_SPHERICALHARMONICSL2_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x15042680)
#define UNITYENGINE_RENDERING_SPHERICALHARMONICSL2_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x15042490)
#define UNITYENGINE_RENDERING_SPHERICALHARMONICSL2_SET_ITEM_OFFSET UNITYSDK_OFFSET(0x15042810)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int SphericalHarmonicsL2_TypeDefinitionIndex = 52185;

	struct alignas(4) SphericalHarmonicsL2
	{
		::System::Single shr0; // 0x10
		::System::Single shr1; // 0x14
		::System::Single shr2; // 0x18
		::System::Single shr3; // 0x1C
		::System::Single shr4; // 0x20
		::System::Single shr5; // 0x24
		::System::Single shr6; // 0x28
		::System::Single shr7; // 0x2C
		::System::Single shr8; // 0x30
		::System::Single shg0; // 0x34
		::System::Single shg1; // 0x38
		::System::Single shg2; // 0x3C
		::System::Single shg3; // 0x40
		::System::Single shg4; // 0x44
		::System::Single shg5; // 0x48
		::System::Single shg6; // 0x4C
		::System::Single shg7; // 0x50
		::System::Single shg8; // 0x54
		::System::Single shb0; // 0x58
		::System::Single shb1; // 0x5C
		::System::Single shb2; // 0x60
		::System::Single shb3; // 0x64
		::System::Single shb4; // 0x68
		::System::Single shb5; // 0x6C
		::System::Single shb6; // 0x70
		::System::Single shb7; // 0x74
		::System::Single shb8; // 0x78

		::System::Boolean Equals(::System::Object* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SPHERICALHARMONICSL2_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		/*
		::System::Boolean Equals_1(::UnityEngine::Rendering::SphericalHarmonicsL2 EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::SphericalHarmonicsL2))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SPHERICALHARMONICSL2_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Single get_Item(::System::Int32 B58190FA35C7C5EF, ::System::Int32 E317108E90C6E831)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SPHERICALHARMONICSL2_GET_ITEM_OFFSET))(this, B58190FA35C7C5EF, E317108E90C6E831);
		}

		::System::Void AddDirectionalLight(::UnityEngine::Vector3 EB43923D60F530A4, ::UnityEngine::Color E82EDB15B6C516A7, ::System::Single AF87698DBE9CC800)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Color, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SPHERICALHARMONICSL2_ADDDIRECTIONALLIGHT_OFFSET))(this, EB43923D60F530A4, E82EDB15B6C516A7, AF87698DBE9CC800);
		}

		::System::Void set_Item(::System::Int32 B58190FA35C7C5EF, ::System::Int32 E317108E90C6E831, ::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SPHERICALHARMONICSL2_SET_ITEM_OFFSET))(this, B58190FA35C7C5EF, E317108E90C6E831, E195662459BB85EA);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SPHERICALHARMONICSL2_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Void AddDirectionalLightInternal(::UnityEngine::Rendering::SphericalHarmonicsL2& EC46676215D624A6, ::UnityEngine::Vector3 EB43923D60F530A4, ::UnityEngine::Color E82EDB15B6C516A7)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::SphericalHarmonicsL2&, ::UnityEngine::Vector3, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SPHERICALHARMONICSL2_ADDDIRECTIONALLIGHTINTERNAL_OFFSET))(EC46676215D624A6, EB43923D60F530A4, E82EDB15B6C516A7);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::UnityEngine::Rendering::SphericalHarmonicsL2 AFCA99D64D1661F2, ::UnityEngine::Rendering::SphericalHarmonicsL2 F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::SphericalHarmonicsL2, ::UnityEngine::Rendering::SphericalHarmonicsL2))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SPHERICALHARMONICSL2_OP_EQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		/*
		static ::System::Void AddDirectionalLightInternal_Injected(::UnityEngine::Rendering::SphericalHarmonicsL2& EC46676215D624A6, ::UnityEngine::Vector3& EB43923D60F530A4, ::UnityEngine::Color& E82EDB15B6C516A7)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::SphericalHarmonicsL2&, ::UnityEngine::Vector3&, ::UnityEngine::Color&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SPHERICALHARMONICSL2_ADDDIRECTIONALLIGHTINTERNAL_INJECTED_OFFSET))(EC46676215D624A6, EB43923D60F530A4, E82EDB15B6C516A7);
		}
		*/
	};
}
