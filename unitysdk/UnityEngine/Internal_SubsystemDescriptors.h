#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class SubsystemDescriptor; }

#define UNITYENGINE_INTERNAL_SUBSYSTEMDESCRIPTORS_INTERNAL_ADDDESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x150DD880)

namespace UnityEngine
{
	inline static constexpr unsigned int Internal_SubsystemDescriptors_TypeDefinitionIndex = 61537;

	class Internal_SubsystemDescriptors : public ::System::Object
	{
	public:
		static ::System::Void Internal_AddDescriptor(::UnityEngine::SubsystemDescriptor* A92A0A9E01FA6BEC)
		{
			return ((::System::Void(*)(::UnityEngine::SubsystemDescriptor*))((::PBYTE)hIl2Cpp + UNITYENGINE_INTERNAL_SUBSYSTEMDESCRIPTORS_INTERNAL_ADDDESCRIPTOR_OFFSET))(A92A0A9E01FA6BEC);
		}
	};
}
