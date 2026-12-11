#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/miHoYo/HYG/Entities/PhotographyType.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/HYGCameraModuleBase.h"
#include "unitysdk/B4FAC54A1B61F0D5.h"
#include "unitysdk/EF6BF2385026338A.h"
#include "unitysdk/F5B03B9AAA191660.h"
#include "unitysdk/FA43B302A73D6839.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class EC7A04654BB9B029;
namespace Cinemachine { class CinemachinePOV; }
namespace Cinemachine { class CinemachineVirtualCamera; }

#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAPHOTOPOVCONTROL_COLLECTXROTATE_OFFSET UNITYSDK_OFFSET(0x8C89BB0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAPHOTOPOVCONTROL_COLLECTYROTATE_OFFSET UNITYSDK_OFFSET(0x8C89DD0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAPHOTOPOVCONTROL_CONSUMEFOLLOWTARGETYAWDELTA_OFFSET UNITYSDK_OFFSET(0x8C8A030)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAPHOTOPOVCONTROL_HANDLEINPUT_OFFSET UNITYSDK_OFFSET(0x8C89A40)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAPHOTOPOVCONTROL_HANDLELOCK_OFFSET UNITYSDK_OFFSET(0x8C89990)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAPHOTOPOVCONTROL_HANDLESETVERTICALAXIS_OFFSET UNITYSDK_OFFSET(0x8C88B90)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAPHOTOPOVCONTROL_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8C8A270)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAPHOTOPOVCONTROL_INHERITHANDLE_OFFSET UNITYSDK_OFFSET(0x8C89780)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAPHOTOPOVCONTROL_INIT_OFFSET UNITYSDK_OFFSET(0x8C88A80)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAPHOTOPOVCONTROL_ONLEVELPREPARE_OFFSET UNITYSDK_OFFSET(0x8C88D40)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAPHOTOPOVCONTROL_ONSTATEDISABLE_OFFSET UNITYSDK_OFFSET(0x8C88E90)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAPHOTOPOVCONTROL_ONSTATEENABLE_OFFSET UNITYSDK_OFFSET(0x8C89100)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAPHOTOPOVCONTROL_QUERYAXISY_OFFSET UNITYSDK_OFFSET(0x8C898E0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAPHOTOPOVCONTROL_UPDATEDATA_OFFSET UNITYSDK_OFFSET(0x8C89AF0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAPHOTOPOVCONTROL__CTOR_OFFSET UNITYSDK_OFFSET(0x8C89FF0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAPHOTOPOVCONTROL___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8C8A250)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAPHOTOPOVCONTROL___IFIXBASEPROXY_INIT_OFFSET UNITYSDK_OFFSET(0x8C8A240)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAPHOTOPOVCONTROL___IFIXBASEPROXY_ONSTATEDISABLE_OFFSET UNITYSDK_OFFSET(0x8C88A70)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAPHOTOPOVCONTROL___IFIXBASEPROXY_ONSTATEENABLE_OFFSET UNITYSDK_OFFSET(0x8C8A260)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAPHOTOPOVCONTROL___IFIXBASEPROXY_UPDATEDATA_OFFSET UNITYSDK_OFFSET(0x8C898D0)

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int HYGCameraPhotoPOVControl_TypeDefinitionIndex = 20834;

	class HYGCameraPhotoPOVControl : public ::miHoYo::HYG::HYGCamera::HYGCameraModuleBase
	{
	public:
		::Cinemachine::CinemachineVirtualCamera* _vcam; // 0x18
		::Cinemachine::CinemachinePOV* _pov; // 0x20
		::System::Single axisXAtt; // 0x28
		::System::Boolean inverseXAxis; // 0x2C
		::System::Boolean useLookatInitPOV; // 0x2D
		::System::Byte _padding0[0x2];
		::UnityEngine::Vector2 axisYRange; // 0x30
		::System::Single golbalSensitivity; // 0x38
		::System::Single _targetY; // 0x3C
		::System::Single _targetX; // 0x40
		::System::Boolean lockXAxis; // 0x44
		::System::Boolean shouldClampX; // 0x45
		::System::Boolean inverseYAxis; // 0x46
		::System::Byte _padding1[0x1];
		::System::Single axisYAtt; // 0x48
		::System::Single _lastFollowTargetYaw; // 0x4C
		::System::Boolean followFollowTargetYaw; // 0x50
		::System::Boolean lockYAxis; // 0x51
		::System::Boolean shouldClampY; // 0x52
		::System::Boolean _hasFollowYawInit; // 0x53
		::System::Single _inputX; // 0x54
		::System::Single _baseY; // 0x58
		::System::Single axisXSen; // 0x5C
		::UnityEngine::Vector2 axisXRange; // 0x60
		::miHoYo::HYG::Entities::PhotographyType photographyType; // 0x68
		::System::Single axisYSen; // 0x6C
		::System::Single _inputY; // 0x70
		::System::Single _baseX; // 0x74
		::UnityEngine::Vector2 inputAxis; // 0x78

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAPHOTOPOVCONTROL__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnStateDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAPHOTOPOVCONTROL___IFIXBASEPROXY_ONSTATEDISABLE_OFFSET))(this);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAPHOTOPOVCONTROL_INIT_OFFSET))(this);
		}

		::System::Void HandleSetVerticalAxis(::F5B03B9AAA191660 BA7C6ED53DB25D8F)
		{
			return ((::System::Void(*)(::PVOID, ::F5B03B9AAA191660))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAPHOTOPOVCONTROL_HANDLESETVERTICALAXIS_OFFSET))(this, BA7C6ED53DB25D8F);
		}

		::System::Void OnLevelPrepare()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAPHOTOPOVCONTROL_ONLEVELPREPARE_OFFSET))(this);
		}

		::System::Void OnStateDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAPHOTOPOVCONTROL_ONSTATEDISABLE_OFFSET))(this);
		}

		::System::Void OnStateEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAPHOTOPOVCONTROL_ONSTATEENABLE_OFFSET))(this);
		}

		::System::Void InheritHandle(::EC7A04654BB9B029* EBECF2E1FE95D48D)
		{
			return ((::System::Void(*)(::PVOID, ::EC7A04654BB9B029*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAPHOTOPOVCONTROL_INHERITHANDLE_OFFSET))(this, EBECF2E1FE95D48D);
		}

		::System::Void __iFixBaseProxy_UpdateData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAPHOTOPOVCONTROL___IFIXBASEPROXY_UPDATEDATA_OFFSET))(this);
		}

		::System::Boolean QueryAxisY(::B4FAC54A1B61F0D5& EDC17164F053E686)
		{
			return ((::System::Boolean(*)(::PVOID, ::B4FAC54A1B61F0D5&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAPHOTOPOVCONTROL_QUERYAXISY_OFFSET))(this, EDC17164F053E686);
		}

		::System::Void HandleLock(::FA43B302A73D6839 BA7C6ED53DB25D8F)
		{
			return ((::System::Void(*)(::PVOID, ::FA43B302A73D6839))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAPHOTOPOVCONTROL_HANDLELOCK_OFFSET))(this, BA7C6ED53DB25D8F);
		}

		::System::Void HandleInput(::EF6BF2385026338A ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::EF6BF2385026338A))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAPHOTOPOVCONTROL_HANDLEINPUT_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void UpdateData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAPHOTOPOVCONTROL_UPDATEDATA_OFFSET))(this);
		}

		::System::Single ConsumeFollowTargetYawDelta()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAPHOTOPOVCONTROL_CONSUMEFOLLOWTARGETYAWDELTA_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAPHOTOPOVCONTROL___IFIXBASEPROXY_INIT_OFFSET))(this);
		}

		::System::Void CollectYRotate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAPHOTOPOVCONTROL_COLLECTYROTATE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAPHOTOPOVCONTROL___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_OnStateEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAPHOTOPOVCONTROL___IFIXBASEPROXY_ONSTATEENABLE_OFFSET))(this);
		}

		::System::Void CollectXRotate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAPHOTOPOVCONTROL_COLLECTXROTATE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAPHOTOPOVCONTROL_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
