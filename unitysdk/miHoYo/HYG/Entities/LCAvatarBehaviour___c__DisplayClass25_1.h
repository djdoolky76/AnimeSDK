#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class ReportBehaviourStartReq; }
namespace Proto { class ReportBehaviourStartRsp; }

#define MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR___C__DISPLAYCLASS25_1__BEGINBEHAVIOUR_B__1_OFFSET UNITYSDK_OFFSET(0xBD650B0)
#define MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR___C__DISPLAYCLASS25_1__CTOR_OFFSET UNITYSDK_OFFSET(0xBD607A0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LCAvatarBehaviour___c__DisplayClass25_1_TypeDefinitionIndex = 10638;

	class LCAvatarBehaviour___c__DisplayClass25_1 : public ::System::Object
	{
	public:
		::Proto::ReportBehaviourStartReq* req; // 0x10
		::System::Object* CS___8__locals1; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR___C__DISPLAYCLASS25_1__CTOR_OFFSET))(this);
		}

		::System::Void _BeginBehaviour_b__1(::Proto::ReportBehaviourStartRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportBehaviourStartRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR___C__DISPLAYCLASS25_1__BEGINBEHAVIOUR_B__1_OFFSET))(this, B211F7802949BF11);
		}
	};
}
