#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIInLevelPauseChallengeRowWidgetController; }

#define EOHHJJAGKCO_MKEHJEHFPOP_OFFSET UNITYSDK_OFFSET(0x19A4EB40)
#define EOHHJJAGKCO__CTOR_OFFSET UNITYSDK_OFFSET(0x19A4EF60)

inline static constexpr unsigned int EOHHJJAGKCO_TypeDefinitionIndex = 50377;

class EOHHJJAGKCO : public ::System::Object
{
public:
	::System::Int32 KLOJIGHNCCN; // 0x10
	::System::Boolean MHOIHFADIBH; // 0x14
	::System::Byte _padding0[0x3];
	::System::Int32 CGCNECKLAHH; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOHHJJAGKCO__CTOR_OFFSET))(this);
	}

	::System::Void MKEHJEHFPOP(::MoleMole::UIInLevelPauseChallengeRowWidgetController* LKJIGJEDIFN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIInLevelPauseChallengeRowWidgetController*))((::PBYTE)hIl2Cpp + EOHHJJAGKCO_MKEHJEHFPOP_OFFSET))(this, LKJIGJEDIFN);
	}
};
