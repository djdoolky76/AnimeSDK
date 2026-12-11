#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class ISubsystemDescriptor; }

#define UNITYENGINE_INTEGRATEDSUBSYSTEM_SETHANDLE_OFFSET UNITYSDK_OFFSET(0x150DDC50)
#define UNITYENGINE_INTEGRATEDSUBSYSTEM__CTOR_OFFSET UNITYSDK_OFFSET(0x150DE510)

namespace UnityEngine
{
	inline static constexpr unsigned int IntegratedSubsystem_TypeDefinitionIndex = 61543;

	class IntegratedSubsystem : public ::System::Object
	{
	public:
		::System::IntPtr m_Ptr; // 0x10
		::UnityEngine::ISubsystemDescriptor* m_SubsystemDescriptor; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INTEGRATEDSUBSYSTEM__CTOR_OFFSET))(this);
		}

		::System::Void SetHandle(::UnityEngine::IntegratedSubsystem* E54D8FFA30E2A3CC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::IntegratedSubsystem*))((::PBYTE)hIl2Cpp + UNITYENGINE_INTEGRATEDSUBSYSTEM_SETHANDLE_OFFSET))(this, E54D8FFA30E2A3CC);
		}
	};
}
