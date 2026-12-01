#pragma once
#include "unitysdk/unitysdk.h"

#define UNITYENGINE_XR_XRMESHSUBSYSTEMDESCRIPTOR__CTOR_OFFSET UNITYSDK_OFFSET(0x216E3000)

namespace UnityEngine::XR
{
	inline static constexpr unsigned int XRMeshSubsystemDescriptor_TypeDefinitionIndex = 28574;

	class XRMeshSubsystemDescriptor
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_XR_XRMESHSUBSYSTEMDESCRIPTOR__CTOR_OFFSET))(this);
		}
	};
}
