#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System::Diagnostics { class Stopwatch; }

#define MIHOYO_SDK_FPSLIFECYCLEHOOK_INSTALL_OFFSET UNITYSDK_OFFSET(0x83BE210)
#define MIHOYO_SDK_FPSLIFECYCLEHOOK_ONAPPLICATIONFOCUS_OFFSET UNITYSDK_OFFSET(0x83BE5B0)
#define MIHOYO_SDK_FPSLIFECYCLEHOOK_RESETFRAMECLOCK_OFFSET UNITYSDK_OFFSET(0x83BE5A0)
#define MIHOYO_SDK_FPSLIFECYCLEHOOK_START_OFFSET UNITYSDK_OFFSET(0x83BE610)
#define MIHOYO_SDK_FPSLIFECYCLEHOOK_UNINSTALL_OFFSET UNITYSDK_OFFSET(0x83BE650)
#define MIHOYO_SDK_FPSLIFECYCLEHOOK_UPDATEPAUSESTATE_OFFSET UNITYSDK_OFFSET(0x83BE540)
#define MIHOYO_SDK_FPSLIFECYCLEHOOK_UPDATE_OFFSET UNITYSDK_OFFSET(0x83BE3D0)
#define MIHOYO_SDK_FPSLIFECYCLEHOOK__CTOR_OFFSET UNITYSDK_OFFSET(0x83BE500)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int FPSLifecycleHook_TypeDefinitionIndex = 46013;

	class FPSLifecycleHook : public ::UnityEngine::MonoBehaviour
	{
	public:
		// static const ::System::String* HOOK_OBJECT_NAME; // 0x0
		::System::Boolean isPaused; // 0x20
		::System::Byte _padding0[0x7];
		::System::Diagnostics::Stopwatch* stopwatch; // 0x28
		::System::Double lastFrameMs; // 0x30
		::System::Boolean hasLastFrame; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_FPSLIFECYCLEHOOK__CTOR_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_FPSLIFECYCLEHOOK_UPDATE_OFFSET))(this);
		}

		static ::System::Void Install()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_FPSLIFECYCLEHOOK_INSTALL_OFFSET))();
		}

		::System::Void UpdatePauseState(::System::Boolean BE6D7EB4FC361B67)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_FPSLIFECYCLEHOOK_UPDATEPAUSESTATE_OFFSET))(this, BE6D7EB4FC361B67);
		}

		::System::Void OnApplicationFocus(::System::Boolean F9D6CE950BDD2FC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_FPSLIFECYCLEHOOK_ONAPPLICATIONFOCUS_OFFSET))(this, F9D6CE950BDD2FC4);
		}

		::System::Void ResetFrameClock()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_FPSLIFECYCLEHOOK_RESETFRAMECLOCK_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_FPSLIFECYCLEHOOK_START_OFFSET))(this);
		}

		static ::System::Void Uninstall()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_FPSLIFECYCLEHOOK_UNINSTALL_OFFSET))();
		}
	};
}
