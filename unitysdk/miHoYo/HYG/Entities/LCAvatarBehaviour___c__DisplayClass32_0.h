#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/BehaviourResult.h"
#include "unitysdk/System/Object.h"

namespace Proto { class ReportBehaviourEndRsp; }
namespace miHoYo::HYG::Entities { class LCAvatarBehaviour; }

#define MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR___C__DISPLAYCLASS32_0__CTOR_OFFSET UNITYSDK_OFFSET(0xBD622C0)
#define MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR___C__DISPLAYCLASS32_0__ENDBEHAVIOURBYWEBID_B__0_OFFSET UNITYSDK_OFFSET(0xBD65510)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LCAvatarBehaviour___c__DisplayClass32_0_TypeDefinitionIndex = 10642;

	class LCAvatarBehaviour___c__DisplayClass32_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Entities::LCAvatarBehaviour* __4__this; // 0x10
		::Proto::BehaviourResult result; // 0x18
		::System::UInt32 webid; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR___C__DISPLAYCLASS32_0__CTOR_OFFSET))(this);
		}

		::System::Void _EndBehaviourByWebId_b__0(::Proto::ReportBehaviourEndRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportBehaviourEndRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR___C__DISPLAYCLASS32_0__ENDBEHAVIOURBYWEBID_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
