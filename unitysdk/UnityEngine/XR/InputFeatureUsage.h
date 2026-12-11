#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/XR/InputFeatureType.h"

namespace System { class Object; }
namespace System { class String; }

#define UNITYENGINE_XR_INPUTFEATUREUSAGE_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x153488E0)
#define UNITYENGINE_XR_INPUTFEATUREUSAGE_EQUALS_OFFSET UNITYSDK_OFFSET(0x153487F0)
#define UNITYENGINE_XR_INPUTFEATUREUSAGE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x15348970)
#define UNITYENGINE_XR_INPUTFEATUREUSAGE_GET_INTERNALTYPE_OFFSET UNITYSDK_OFFSET(0x153487E0)
#define UNITYENGINE_XR_INPUTFEATUREUSAGE_GET_NAME_OFFSET UNITYSDK_OFFSET(0x153489B0)

namespace UnityEngine::XR
{
	inline static constexpr unsigned int InputFeatureUsage_TypeDefinitionIndex = 61285;

	struct alignas(8) InputFeatureUsage
	{
		::System::String* m_Name; // 0x10
		::UnityEngine::XR::InputFeatureType m_InternalType; // 0x18

		::UnityEngine::XR::InputFeatureType get_internalType()
		{
			return ((::UnityEngine::XR::InputFeatureType(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_XR_INPUTFEATUREUSAGE_GET_INTERNALTYPE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_XR_INPUTFEATUREUSAGE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_XR_INPUTFEATUREUSAGE_GETHASHCODE_OFFSET))(this);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_XR_INPUTFEATUREUSAGE_GET_NAME_OFFSET))(this);
		}

		/*
		::System::Boolean Equals_1(::UnityEngine::XR::InputFeatureUsage EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::XR::InputFeatureUsage))((::PBYTE)hIl2Cpp + UNITYENGINE_XR_INPUTFEATUREUSAGE_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/
	};
}
