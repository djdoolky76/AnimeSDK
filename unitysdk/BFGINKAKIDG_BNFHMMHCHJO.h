#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BFGINKAKIDG;
namespace MoleMole { class UIBangkovTalentPointWidgetController; }

#define BFGINKAKIDG_BNFHMMHCHJO_PPKNBJMANEA_OFFSET UNITYSDK_OFFSET(0x13ABA740)
#define BFGINKAKIDG_BNFHMMHCHJO__CTOR_OFFSET UNITYSDK_OFFSET(0x13ABA730)

inline static constexpr unsigned int BFGINKAKIDG_BNFHMMHCHJO_TypeDefinitionIndex = 93733;

class BFGINKAKIDG_BNFHMMHCHJO : public ::System::Object
{
public:
	::BFGINKAKIDG* FNBOEMNMCMG; // 0x10
	::MoleMole::UIBangkovTalentPointWidgetController* KALKEPJLGIN; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFGINKAKIDG_BNFHMMHCHJO__CTOR_OFFSET))(this);
	}

	::System::Void PPKNBJMANEA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFGINKAKIDG_BNFHMMHCHJO_PPKNBJMANEA_OFFSET))(this);
	}
};
