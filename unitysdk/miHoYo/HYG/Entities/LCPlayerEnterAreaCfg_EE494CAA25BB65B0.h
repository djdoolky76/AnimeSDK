#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::Entities { class LCPlayerEnterAreaCfg; }
namespace miHoYo::HYG::Entities { class LCPlayerEnterAreaCfg_E79B7A783F254915; }
namespace miHoYo::HYG::Entities { class SceneRangeTriggerBase; }

#define MIHOYO_HYG_ENTITIES_LCPLAYERENTERAREACFG_EE494CAA25BB65B0_ABF695F357E20A8A_OFFSET UNITYSDK_OFFSET(0xB55E7B0)
#define MIHOYO_HYG_ENTITIES_LCPLAYERENTERAREACFG_EE494CAA25BB65B0__CTOR_OFFSET UNITYSDK_OFFSET(0xB55E5E0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LCPlayerEnterAreaCfg_EE494CAA25BB65B0_TypeDefinitionIndex = 7912;

	class LCPlayerEnterAreaCfg_EE494CAA25BB65B0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Entities::LCPlayerEnterAreaCfg* A9FF222B598023D1; // 0x10
		::miHoYo::HYG::Entities::LCPlayerEnterAreaCfg_E79B7A783F254915* E9A0623BF57EBCD1; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCPLAYERENTERAREACFG_EE494CAA25BB65B0__CTOR_OFFSET))(this);
		}

		::System::Void ABF695F357E20A8A(::miHoYo::HYG::Entities::SceneRangeTriggerBase* E3528DD04464D710, ::System::Boolean F4DAD64CB388AF7E, ::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::SceneRangeTriggerBase*, ::System::Boolean, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCPLAYERENTERAREACFG_EE494CAA25BB65B0_ABF695F357E20A8A_OFFSET))(this, E3528DD04464D710, F4DAD64CB388AF7E, FACD45542242DFC4);
		}
	};
}
