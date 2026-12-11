#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define UNITYENGINE_SUBSYSTEMDESCRIPTORBINDINGS_GETID_OFFSET UNITYSDK_OFFSET(0x150DD870)

namespace UnityEngine
{
	inline static constexpr unsigned int SubsystemDescriptorBindings_TypeDefinitionIndex = 61535;

	class SubsystemDescriptorBindings : public ::System::Object
	{
	public:
		static ::System::String* GetId(::System::IntPtr E55E91015A2C654B)
		{
			return ((::System::String*(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_SUBSYSTEMDESCRIPTORBINDINGS_GETID_OFFSET))(E55E91015A2C654B);
		}
	};
}
