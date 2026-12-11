#pragma once
#include "unitysdk/unitysdk.h"

#define UNITYENGINE_XR_XRINPUTSUBSYSTEMDESCRIPTOR__CTOR_OFFSET UNITYSDK_OFFSET(0x153479A0)

namespace UnityEngine::XR
{
	inline static constexpr unsigned int XRInputSubsystemDescriptor_TypeDefinitionIndex = 61268;

	class XRInputSubsystemDescriptor
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_XR_XRINPUTSUBSYSTEMDESCRIPTOR__CTOR_OFFSET))(this);
		}
	};
}
