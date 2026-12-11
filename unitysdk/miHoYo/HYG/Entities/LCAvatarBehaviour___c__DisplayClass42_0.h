#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class ReportBehaviourStartRsp; }
namespace miHoYo::HYG::Entities { class AvatarBehaviourEntry; }
namespace miHoYo::HYG::Entities { class LCAvatarBehaviour; }

#define MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR___C__DISPLAYCLASS42_0__CTOR_OFFSET UNITYSDK_OFFSET(0xBD64350)
#define MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR___C__DISPLAYCLASS42_0__REPLAYPENDINGBEHAVIOURS_B__0_OFFSET UNITYSDK_OFFSET(0xBD65760)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LCAvatarBehaviour___c__DisplayClass42_0_TypeDefinitionIndex = 10644;

	class LCAvatarBehaviour___c__DisplayClass42_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Entities::AvatarBehaviourEntry* e; // 0x10
		::miHoYo::HYG::Entities::LCAvatarBehaviour* __4__this; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR___C__DISPLAYCLASS42_0__CTOR_OFFSET))(this);
		}

		::System::Void _ReplayPendingBehaviours_b__0(::Proto::ReportBehaviourStartRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportBehaviourStartRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR___C__DISPLAYCLASS42_0__REPLAYPENDINGBEHAVIOURS_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
