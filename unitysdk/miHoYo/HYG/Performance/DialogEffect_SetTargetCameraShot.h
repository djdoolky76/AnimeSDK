#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cinemachine/CinemachineBlendDefinition.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/SphericalCameraConfig.h"
#include "unitysdk/miHoYo/HYG/Performance/CameraCloseUpHideScope.h"
#include "unitysdk/miHoYo/HYG/Performance/DialogPerformActionEffect.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformanceUtil_PerformCameraShotType.h"
#include "unitysdk/A8C80C189EAF5726.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class String; }

#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_SETTARGETCAMERASHOT_DO_OFFSET UNITYSDK_OFFSET(0xB704B40)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_SETTARGETCAMERASHOT_HIDEACTORSFORCLOSEUP_OFFSET UNITYSDK_OFFSET(0xB704690)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_SETTARGETCAMERASHOT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB705130)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_SETTARGETCAMERASHOT_INVOKEONINSTANTDISPLAY_OFFSET UNITYSDK_OFFSET(0xB7053A0)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_SETTARGETCAMERASHOT_INVOKE_OFFSET UNITYSDK_OFFSET(0xB7052E0)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_SETTARGETCAMERASHOT__CTOR_OFFSET UNITYSDK_OFFSET(0xB7052C0)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_SETTARGETCAMERASHOT___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB705120)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int DialogEffect_SetTargetCameraShot_TypeDefinitionIndex = 8509;

	class DialogEffect_SetTargetCameraShot : public ::miHoYo::HYG::Performance::DialogPerformActionEffect
	{
	public:
		::System::String* targetActorName; // 0x10
		::miHoYo::HYG::Performance::PerformanceUtil_PerformCameraShotType shotType; // 0x18
		::System::Byte _padding0[0x4];
		::Cinemachine::CinemachineBlendDefinition blendDefinition; // 0x20
		::System::Boolean useOverrideConfig; // 0x30
		::System::Byte _padding1[0x3];
		::miHoYo::HYG::HYGCamera::SphericalCameraConfig overrideConfig; // 0x34
		::miHoYo::HYG::Performance::CameraCloseUpHideScope hideScope; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_SETTARGETCAMERASHOT__CTOR_OFFSET))(this);
		}

		::System::Void HideActorsForCloseUp(::miHoYo::HYG::Entities::Entity A729875DF9D84702)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_SETTARGETCAMERASHOT_HIDEACTORSFORCLOSEUP_OFFSET))(this, A729875DF9D84702);
		}

		::System::Void Do()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_SETTARGETCAMERASHOT_DO_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_SETTARGETCAMERASHOT___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_SETTARGETCAMERASHOT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void Invoke(::A8C80C189EAF5726 EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::A8C80C189EAF5726))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_SETTARGETCAMERASHOT_INVOKE_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void InvokeOnInstantDisplay(::A8C80C189EAF5726 EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::A8C80C189EAF5726))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_SETTARGETCAMERASHOT_INVOKEONINSTANTDISPLAY_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
