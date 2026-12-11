#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define UNITYENGINE_SUBSYSTEMSIMPLEMENTATION_SUBSYSTEMDESCRIPTORWITHPROVIDER_GET_ID_OFFSET UNITYSDK_OFFSET(0x150DD980)
#define UNITYENGINE_SUBSYSTEMSIMPLEMENTATION_SUBSYSTEMDESCRIPTORWITHPROVIDER__CTOR_OFFSET UNITYSDK_OFFSET(0x150DD990)

namespace UnityEngine::SubsystemsImplementation
{
	inline static constexpr unsigned int SubsystemDescriptorWithProvider_TypeDefinitionIndex = 61538;

	class SubsystemDescriptorWithProvider : public ::System::Object
	{
	public:
		::System::String* _id_k__BackingField; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SUBSYSTEMSIMPLEMENTATION_SUBSYSTEMDESCRIPTORWITHPROVIDER__CTOR_OFFSET))(this);
		}

		::System::String* get_id()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SUBSYSTEMSIMPLEMENTATION_SUBSYSTEMDESCRIPTORWITHPROVIDER_GET_ID_OFFSET))(this);
		}
	};
}
