#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTPOINT_EQUALS_OFFSET UNITYSDK_OFFSET(0x14E786E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTPOINT_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x14E785D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTPOINT_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x14E67A40)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTPOINT_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x14E67A60)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTPOINT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14E78740)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTPOINT__CTOR_2_OFFSET UNITYSDK_OFFSET(0x14E3D970)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTPOINT__CTOR_OFFSET UNITYSDK_OFFSET(0x14E786A0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int IntPoint_TypeDefinitionIndex = 48122;

	struct alignas(4) IntPoint
	{
		::System::Int64 N; // 0x10
		::System::Int64 X; // 0x18
		::System::Int64 Y; // 0x20
		::System::Int64 D; // 0x28
		::System::Double NX; // 0x30
		::System::Double NY; // 0x38

		/*
		::System::Void _ctor(::UnityEngine::Rendering::Universal::IntPoint B63FEC634AF139AD)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::IntPoint))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTPOINT__CTOR_OFFSET))(this, B63FEC634AF139AD);
		}
		*/

		::System::Void _ctor_1(::System::Double EFF1A49B2A0B062F, ::System::Double B2FA2A8D8BA6CCE4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTPOINT__CTOR_1_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}

		::System::Void _ctor_2(::System::Int64 E664BD8100CE59CC, ::System::Int64 F34907E81C50817A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64, ::System::Int64))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTPOINT__CTOR_2_OFFSET))(this, E664BD8100CE59CC, F34907E81C50817A);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTPOINT_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::UnityEngine::Rendering::Universal::IntPoint BF834F5665C88EA2, ::UnityEngine::Rendering::Universal::IntPoint E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::Universal::IntPoint, ::UnityEngine::Rendering::Universal::IntPoint))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTPOINT_OP_EQUALITY_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTPOINT_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality(::UnityEngine::Rendering::Universal::IntPoint BF834F5665C88EA2, ::UnityEngine::Rendering::Universal::IntPoint E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::Universal::IntPoint, ::UnityEngine::Rendering::Universal::IntPoint))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTPOINT_OP_INEQUALITY_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}
		*/
	};
}
