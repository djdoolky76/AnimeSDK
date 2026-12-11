#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define UNITYENGINE_RENDERING_UNIVERSAL_DLSSPASS_RESOLUTION_EQUALS_OFFSET UNITYSDK_OFFSET(0x14D73D60)
#define UNITYENGINE_RENDERING_UNIVERSAL_DLSSPASS_RESOLUTION_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x14D73DC0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DLSSPASS_RESOLUTION_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x14D73D40)
#define UNITYENGINE_RENDERING_UNIVERSAL_DLSSPASS_RESOLUTION_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x14D73D50)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DLSSPass_Resolution_TypeDefinitionIndex = 47489;

	struct alignas(4) DLSSPass_Resolution
	{
		::System::UInt32 width; // 0x10
		::System::UInt32 height; // 0x14

		/*
		static ::System::Boolean op_Equality(::UnityEngine::Rendering::Universal::DLSSPass_Resolution BF834F5665C88EA2, ::UnityEngine::Rendering::Universal::DLSSPass_Resolution E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::Universal::DLSSPass_Resolution, ::UnityEngine::Rendering::Universal::DLSSPass_Resolution))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DLSSPASS_RESOLUTION_OP_EQUALITY_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::UnityEngine::Rendering::Universal::DLSSPass_Resolution BF834F5665C88EA2, ::UnityEngine::Rendering::Universal::DLSSPass_Resolution E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::Universal::DLSSPass_Resolution, ::UnityEngine::Rendering::Universal::DLSSPass_Resolution))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DLSSPASS_RESOLUTION_OP_INEQUALITY_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DLSSPASS_RESOLUTION_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DLSSPASS_RESOLUTION_GETHASHCODE_OFFSET))(this);
		}
	};
}
