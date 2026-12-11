#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cinemachine/CinemachineBlendDefinition.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/SphericalCameraConfig.h"
#include "unitysdk/miHoYo/HYG/Performance/CameraCloseUpHideScope.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformanceUtil_PerformCameraShotType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_CAMERASHOT_HIDEACTORSFORCLOSEUP_OFFSET UNITYSDK_OFFSET(0xC88A510)
#define MIHOYO_HYG_PERFORMANCE_CAMERASHOT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC889D90)
#define MIHOYO_HYG_PERFORMANCE_CAMERASHOT_INVOKE_OFFSET UNITYSDK_OFFSET(0xC889F30)
#define MIHOYO_HYG_PERFORMANCE_CAMERASHOT_ONPERFORMANCEFINISHED_OFFSET UNITYSDK_OFFSET(0xC88A9C0)
#define MIHOYO_HYG_PERFORMANCE_CAMERASHOT__CTOR_OFFSET UNITYSDK_OFFSET(0xC88AA80)
#define MIHOYO_HYG_PERFORMANCE_CAMERASHOT___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC889F20)
#define MIHOYO_HYG_PERFORMANCE_CAMERASHOT___IFIXBASEPROXY_ONPERFORMANCEFINISHED_OFFSET UNITYSDK_OFFSET(0xC88AB10)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int CameraShot_TypeDefinitionIndex = 14654;

	class CameraShot : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::System::String* targetActorName; // 0x20
		::miHoYo::HYG::Performance::PerformanceUtil_PerformCameraShotType shotType; // 0x28
		::System::Byte _padding0[0x4];
		::Cinemachine::CinemachineBlendDefinition blendDefinition; // 0x30
		::System::Boolean useOverrideConfig; // 0x40
		::System::Byte _padding1[0x3];
		::miHoYo::HYG::HYGCamera::SphericalCameraConfig overrideConfig; // 0x44
		::miHoYo::HYG::Performance::CameraCloseUpHideScope hideScope; // 0x80

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CAMERASHOT__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CAMERASHOT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CAMERASHOT___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CAMERASHOT_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void HideActorsForCloseUp(::miHoYo::HYG::Entities::Entity A729875DF9D84702)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CAMERASHOT_HIDEACTORSFORCLOSEUP_OFFSET))(this, A729875DF9D84702);
		}

		::System::Void OnPerformanceFinished()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CAMERASHOT_ONPERFORMANCEFINISHED_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnPerformanceFinished()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CAMERASHOT___IFIXBASEPROXY_ONPERFORMANCEFINISHED_OFFSET))(this);
		}
	};
}
