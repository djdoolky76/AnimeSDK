#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class BehaviourPerceptionReq; }
namespace Proto { class BehaviourPerceptionRsp; }
namespace miHoYo::HYG::Entities { class LCAvatarBehaviour; }

#define MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR___C__DISPLAYCLASS34_0__CTOR_OFFSET UNITYSDK_OFFSET(0xBD63D60)
#define MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR___C__DISPLAYCLASS34_0__REPORTPERCEPTION_B__0_OFFSET UNITYSDK_OFFSET(0xBD656A0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LCAvatarBehaviour___c__DisplayClass34_0_TypeDefinitionIndex = 10643;

	class LCAvatarBehaviour___c__DisplayClass34_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Entities::LCAvatarBehaviour* __4__this; // 0x10
		::Proto::BehaviourPerceptionReq* req; // 0x18
		::System::UInt64 bid; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR___C__DISPLAYCLASS34_0__CTOR_OFFSET))(this);
		}

		::System::Void _ReportPerception_b__0(::Proto::BehaviourPerceptionRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BehaviourPerceptionRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR___C__DISPLAYCLASS34_0__REPORTPERCEPTION_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
