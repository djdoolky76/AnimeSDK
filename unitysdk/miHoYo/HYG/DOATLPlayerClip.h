#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class B88B0FBDAB26C2A6;
namespace miHoYo::HYG { class DOATLPlayerTrack; }
namespace miHoYo::HYG { class DOActionClipConfigBase; }
namespace miHoYo::HYG::ATL { class ATLState; }
namespace miHoYo::HYG::DOAnimation { class DOActionTimeline; }

#define MIHOYO_HYG_DOATLPLAYERCLIP_EVALUATE_OFFSET UNITYSDK_OFFSET(0xB28EA40)
#define MIHOYO_HYG_DOATLPLAYERCLIP_GET_PLAYERTRACK_OFFSET UNITYSDK_OFFSET(0xB28E6D0)
#define MIHOYO_HYG_DOATLPLAYERCLIP_GET_TARGETENTITY_OFFSET UNITYSDK_OFFSET(0xB28DE80)
#define MIHOYO_HYG_DOATLPLAYERCLIP_GET_TARGETGUID_OFFSET UNITYSDK_OFFSET(0xB28E5D0)
#define MIHOYO_HYG_DOATLPLAYERCLIP_INITSTATE_OFFSET UNITYSDK_OFFSET(0xB28E9A0)
#define MIHOYO_HYG_DOATLPLAYERCLIP_LINKSTATE_OFFSET UNITYSDK_OFFSET(0xB28DF80)
#define MIHOYO_HYG_DOATLPLAYERCLIP_LINK_OFFSET UNITYSDK_OFFSET(0xB28EC90)
#define MIHOYO_HYG_DOATLPLAYERCLIP_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0xB28E4B0)
#define MIHOYO_HYG_DOATLPLAYERCLIP_SHOULDUNLINK_OFFSET UNITYSDK_OFFSET(0xB28DC90)
#define MIHOYO_HYG_DOATLPLAYERCLIP_TRYEVALUATE_OFFSET UNITYSDK_OFFSET(0xB28EAE0)
#define MIHOYO_HYG_DOATLPLAYERCLIP_UNLINKSTATE_OFFSET UNITYSDK_OFFSET(0xB28E720)
#define MIHOYO_HYG_DOATLPLAYERCLIP_UNLINK_OFFSET UNITYSDK_OFFSET(0xB28ED40)
#define MIHOYO_HYG_DOATLPLAYERCLIP__CTOR_1_OFFSET UNITYSDK_OFFSET(0xB28EC80)
#define MIHOYO_HYG_DOATLPLAYERCLIP__CTOR_OFFSET UNITYSDK_OFFSET(0xB28E590)
#define MIHOYO_HYG_DOATLPLAYERCLIP___IFIXBASEPROXY_EVALUATE_OFFSET UNITYSDK_OFFSET(0xB28DC70)
#define MIHOYO_HYG_DOATLPLAYERCLIP___IFIXBASEPROXY_LINK_OFFSET UNITYSDK_OFFSET(0xB28EC70)
#define MIHOYO_HYG_DOATLPLAYERCLIP___IFIXBASEPROXY_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0xB28E3D0)
#define MIHOYO_HYG_DOATLPLAYERCLIP___IFIXBASEPROXY_UNLINK_OFFSET UNITYSDK_OFFSET(0xB28DC80)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int DOATLPlayerClip_TypeDefinitionIndex = 6887;

	class DOATLPlayerClip
	{
	public:
		::miHoYo::HYG::ATL::ATLState* state; // 0x30
		::miHoYo::HYG::DOAnimation::DOActionTimeline* timeline; // 0x38
		::B88B0FBDAB26C2A6* _previewActor; // 0x40
		::System::Boolean hasInited; // 0x48
		::System::Boolean hasLinked; // 0x49

		::System::Void _ctor(::miHoYo::HYG::DOActionClipConfigBase* F060E33C3417F783)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DOActionClipConfigBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOATLPLAYERCLIP__CTOR_OFFSET))(this, F060E33C3417F783);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOATLPLAYERCLIP__CTOR_1_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Evaluate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOATLPLAYERCLIP___IFIXBASEPROXY_EVALUATE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Unlink()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOATLPLAYERCLIP___IFIXBASEPROXY_UNLINK_OFFSET))(this);
		}

		::System::Boolean ShouldUnlink()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOATLPLAYERCLIP_SHOULDUNLINK_OFFSET))(this);
		}

		::System::Void LinkState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOATLPLAYERCLIP_LINKSTATE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnRecycle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOATLPLAYERCLIP___IFIXBASEPROXY_ONRECYCLE_OFFSET))(this);
		}

		::System::UInt64 get_TargetGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOATLPLAYERCLIP_GET_TARGETGUID_OFFSET))(this);
		}

		::System::Void UnlinkState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOATLPLAYERCLIP_UNLINKSTATE_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::Entity get_TargetEntity()
		{
			return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOATLPLAYERCLIP_GET_TARGETENTITY_OFFSET))(this);
		}

		::System::Void InitState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOATLPLAYERCLIP_INITSTATE_OFFSET))(this);
		}

		::System::Void Evaluate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOATLPLAYERCLIP_EVALUATE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Link()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOATLPLAYERCLIP___IFIXBASEPROXY_LINK_OFFSET))(this);
		}

		::miHoYo::HYG::DOATLPlayerTrack* get_playerTrack()
		{
			return ((::miHoYo::HYG::DOATLPlayerTrack*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOATLPLAYERCLIP_GET_PLAYERTRACK_OFFSET))(this);
		}

		::System::Void TryEvaluate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOATLPLAYERCLIP_TRYEVALUATE_OFFSET))(this);
		}

		::System::Void Link()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOATLPLAYERCLIP_LINK_OFFSET))(this);
		}

		::System::Void OnRecycle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOATLPLAYERCLIP_ONRECYCLE_OFFSET))(this);
		}

		::System::Void Unlink()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOATLPLAYERCLIP_UNLINK_OFFSET))(this);
		}
	};
}
