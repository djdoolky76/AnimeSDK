#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/QueryTriggerInteraction.h"
#include "unitysdk/miHoYo/LayerMaskDefine.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_DOANIMATION_HITBOXCONFIG_GET_LAYERMASK_OFFSET UNITYSDK_OFFSET(0xA0F73D0)
#define MIHOYO_HYG_DOANIMATION_HITBOXCONFIG_GET_QUERYTRIGGERINTERACTION_OFFSET UNITYSDK_OFFSET(0xA0F73E0)
#define MIHOYO_HYG_DOANIMATION_HITBOXCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA0F72B0)
#define MIHOYO_HYG_DOANIMATION_HITBOXCONFIG_SET_LAYERMASK_OFFSET UNITYSDK_OFFSET(0xA0F73F0)
#define MIHOYO_HYG_DOANIMATION_HITBOXCONFIG_SET_QUERYTRIGGERINTERACTION_OFFSET UNITYSDK_OFFSET(0xA0F72A0)
#define MIHOYO_HYG_DOANIMATION_HITBOXCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xA0F73C0)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int HitboxConfig_TypeDefinitionIndex = 23837;

	class HitboxConfig : public ::System::Object
	{
	public:
		::miHoYo::LayerMaskDefine _LayerMask_k__BackingField; // 0x10
		::UnityEngine::QueryTriggerInteraction _QueryTriggerInteraction_k__BackingField; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HITBOXCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void set_QueryTriggerInteraction(::UnityEngine::QueryTriggerInteraction E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::QueryTriggerInteraction))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HITBOXCONFIG_SET_QUERYTRIGGERINTERACTION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HITBOXCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::LayerMaskDefine get_LayerMask()
		{
			return ((::miHoYo::LayerMaskDefine(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HITBOXCONFIG_GET_LAYERMASK_OFFSET))(this);
		}

		::UnityEngine::QueryTriggerInteraction get_QueryTriggerInteraction()
		{
			return ((::UnityEngine::QueryTriggerInteraction(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HITBOXCONFIG_GET_QUERYTRIGGERINTERACTION_OFFSET))(this);
		}

		::System::Void set_LayerMask(::miHoYo::LayerMaskDefine E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::LayerMaskDefine))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HITBOXCONFIG_SET_LAYERMASK_OFFSET))(this, E195662459BB85EA);
		}
	};
}
