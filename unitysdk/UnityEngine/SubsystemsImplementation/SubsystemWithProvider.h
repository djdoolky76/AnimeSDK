#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define UNITYENGINE_SUBSYSTEMSIMPLEMENTATION_SUBSYSTEMWITHPROVIDER__CTOR_OFFSET UNITYSDK_OFFSET(0x150DD860)

namespace UnityEngine::SubsystemsImplementation
{
	inline static constexpr unsigned int SubsystemWithProvider_TypeDefinitionIndex = 61534;

	class SubsystemWithProvider : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SUBSYSTEMSIMPLEMENTATION_SUBSYSTEMWITHPROVIDER__CTOR_OFFSET))(this);
		}
	};
}
