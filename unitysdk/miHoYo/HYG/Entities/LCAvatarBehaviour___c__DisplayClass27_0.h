#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/BehaviourResult.h"
#include "unitysdk/System/Object.h"

namespace Proto { class ReportBehaviourEndRsp; }
namespace miHoYo::HYG::Entities { class LCAvatarBehaviour; }

#define MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR___C__DISPLAYCLASS27_0__CTOR_OFFSET UNITYSDK_OFFSET(0xBD60BA0)
#define MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR___C__DISPLAYCLASS27_0__ENDBEHAVIOUR_B__0_OFFSET UNITYSDK_OFFSET(0xBD65180)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LCAvatarBehaviour___c__DisplayClass27_0_TypeDefinitionIndex = 10639;

	class LCAvatarBehaviour___c__DisplayClass27_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Entities::LCAvatarBehaviour* __4__this; // 0x10
		::System::UInt64 bid; // 0x18
		::Proto::BehaviourResult result; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR___C__DISPLAYCLASS27_0__CTOR_OFFSET))(this);
		}

		::System::Void _EndBehaviour_b__0(::Proto::ReportBehaviourEndRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportBehaviourEndRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR___C__DISPLAYCLASS27_0__ENDBEHAVIOUR_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
