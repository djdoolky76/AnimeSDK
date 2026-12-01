#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JIKEBINKEDE.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

namespace MoleMole { class UIRABLevelBossSkillRowWidgetController_Context; }

#define IHCMNCGLGAC_CJEFIBDJKJM_FBFKBIBDEGF_OFFSET UNITYSDK_OFFSET(0x1C754310)
#define IHCMNCGLGAC_CJEFIBDJKJM__CTOR_OFFSET UNITYSDK_OFFSET(0x1C754300)

inline static constexpr unsigned int IHCMNCGLGAC_CJEFIBDJKJM_TypeDefinitionIndex = 57159;

class IHCMNCGLGAC_CJEFIBDJKJM : public ::System::Object
{
public:
	::System::Int32 DICAEFHJCJB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHCMNCGLGAC_CJEFIBDJKJM__CTOR_OFFSET))(this);
	}

	::MoleMole::UIRABLevelBossSkillRowWidgetController_Context* FBFKBIBDEGF(::System::ValueTuple_2<::System::Int32, ::JIKEBINKEDE> NLIGAOIEMNM)
	{
		return ((::MoleMole::UIRABLevelBossSkillRowWidgetController_Context*(*)(::PVOID, ::System::ValueTuple_2<::System::Int32, ::JIKEBINKEDE>))((::PBYTE)hIl2Cpp + IHCMNCGLGAC_CJEFIBDJKJM_FBFKBIBDEGF_OFFSET))(this, NLIGAOIEMNM);
	}
};
