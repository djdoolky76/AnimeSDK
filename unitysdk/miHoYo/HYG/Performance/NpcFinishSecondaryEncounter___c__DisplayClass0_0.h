#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class FinishSecondEncounterRsp; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_NPCFINISHSECONDARYENCOUNTER___C__DISPLAYCLASS0_0__CTOR_OFFSET UNITYSDK_OFFSET(0xC8F9940)
#define MIHOYO_HYG_PERFORMANCE_NPCFINISHSECONDARYENCOUNTER___C__DISPLAYCLASS0_0__INVOKE_B__0_OFFSET UNITYSDK_OFFSET(0xC8F99D0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int NpcFinishSecondaryEncounter___c__DisplayClass0_0_TypeDefinitionIndex = 14815;

	class NpcFinishSecondaryEncounter___c__DisplayClass0_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* callback; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_NPCFINISHSECONDARYENCOUNTER___C__DISPLAYCLASS0_0__CTOR_OFFSET))(this);
		}

		::System::Void _Invoke_b__0(::Proto::FinishSecondEncounterRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FinishSecondEncounterRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_NPCFINISHSECONDARYENCOUNTER___C__DISPLAYCLASS0_0__INVOKE_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
