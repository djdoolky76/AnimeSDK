#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIInLevelPauseChallengeRowWidgetController; }
namespace System { class String; }

#define HEGCNGHKKPJ_MKEHJEHFPOP_OFFSET UNITYSDK_OFFSET(0x17E41870)
#define HEGCNGHKKPJ__CTOR_OFFSET UNITYSDK_OFFSET(0x17E41A00)

inline static constexpr unsigned int HEGCNGHKKPJ_TypeDefinitionIndex = 58625;

class HEGCNGHKKPJ : public ::System::Object
{
public:
	::System::String* BICAHMAJPKB; // 0x10
	::System::Boolean LJCMNCLDIBP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEGCNGHKKPJ__CTOR_OFFSET))(this);
	}

	::System::Void MKEHJEHFPOP(::MoleMole::UIInLevelPauseChallengeRowWidgetController* LKJIGJEDIFN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIInLevelPauseChallengeRowWidgetController*))((::PBYTE)hIl2Cpp + HEGCNGHKKPJ_MKEHJEHFPOP_OFFSET))(this, LKJIGJEDIFN);
	}
};
