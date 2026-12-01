#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EDGKCMOCAGJ;
namespace MoleMole { class TurnBattleEntityUnit; }

#define EDGKCMOCAGJ_GNNCILHIFJM_CPBEBMMMIAP_OFFSET UNITYSDK_OFFSET(0x161ECAB0)
#define EDGKCMOCAGJ_GNNCILHIFJM_JMELAHIHLJB_OFFSET UNITYSDK_OFFSET(0x161ECC20)
#define EDGKCMOCAGJ_GNNCILHIFJM_ODKEFCNCGLG_OFFSET UNITYSDK_OFFSET(0x161EC3C0)
#define EDGKCMOCAGJ_GNNCILHIFJM__CTOR_OFFSET UNITYSDK_OFFSET(0x161EC3B0)

inline static constexpr unsigned int EDGKCMOCAGJ_GNNCILHIFJM_TypeDefinitionIndex = 85077;

class EDGKCMOCAGJ_GNNCILHIFJM : public ::System::Object
{
public:
	::EDGKCMOCAGJ* FNBOEMNMCMG; // 0x10
	::System::Int32 BIOCAHKFBAA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDGKCMOCAGJ_GNNCILHIFJM__CTOR_OFFSET))(this);
	}

	::System::Int32 ODKEFCNCGLG(::MoleMole::TurnBattleEntityUnit* PCFDCCAFEGO, ::MoleMole::TurnBattleEntityUnit* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::MoleMole::TurnBattleEntityUnit*, ::MoleMole::TurnBattleEntityUnit*))((::PBYTE)hIl2Cpp + EDGKCMOCAGJ_GNNCILHIFJM_ODKEFCNCGLG_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}

	::System::Boolean CPBEBMMMIAP(::MoleMole::TurnBattleEntityUnit* CGPFJEDKJNH)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::TurnBattleEntityUnit*))((::PBYTE)hIl2Cpp + EDGKCMOCAGJ_GNNCILHIFJM_CPBEBMMMIAP_OFFSET))(this, CGPFJEDKJNH);
	}

	::System::Boolean JMELAHIHLJB(::MoleMole::TurnBattleEntityUnit* ONFHHJELJBN)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::TurnBattleEntityUnit*))((::PBYTE)hIl2Cpp + EDGKCMOCAGJ_GNNCILHIFJM_JMELAHIHLJB_OFFSET))(this, ONFHHJELJBN);
	}
};
