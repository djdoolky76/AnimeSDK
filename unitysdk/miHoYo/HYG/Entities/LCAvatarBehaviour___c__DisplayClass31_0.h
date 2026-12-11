#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class ReportBehaviourStartReq; }
namespace Proto { class ReportBehaviourStartRsp; }
namespace miHoYo::HYG::Entities { class LCAvatarBehaviour; }

#define MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR___C__DISPLAYCLASS31_0__BEGINBEHAVIOURBYWEBID_B__0_OFFSET UNITYSDK_OFFSET(0xBD65450)
#define MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR___C__DISPLAYCLASS31_0__CTOR_OFFSET UNITYSDK_OFFSET(0xBD63000)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LCAvatarBehaviour___c__DisplayClass31_0_TypeDefinitionIndex = 10641;

	class LCAvatarBehaviour___c__DisplayClass31_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Entities::LCAvatarBehaviour* __4__this; // 0x10
		::Proto::ReportBehaviourStartReq* req; // 0x18
		::System::UInt32 webid; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR___C__DISPLAYCLASS31_0__CTOR_OFFSET))(this);
		}

		::System::Void _BeginBehaviourByWebId_b__0(::Proto::ReportBehaviourStartRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportBehaviourStartRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR___C__DISPLAYCLASS31_0__BEGINBEHAVIOURBYWEBID_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
