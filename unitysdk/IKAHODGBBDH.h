#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/MoleMole/Config/EnterBattleState.h"

#define IKAHODGBBDH_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x1622C8B0)
#define IKAHODGBBDH_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x1622C940)
#define IKAHODGBBDH_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x1622C9D0)
#define IKAHODGBBDH__CCTOR_OFFSET UNITYSDK_OFFSET(0x1622C830)
#define IKAHODGBBDH__CTOR_OFFSET UNITYSDK_OFFSET(0x1622C8A0)

inline static constexpr unsigned int IKAHODGBBDH_TypeDefinitionIndex = 50975;

class IKAHODGBBDH : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x5D; // 0x0
	::MoleMole::Config::EnterBattleState NFGHLGAKMKG; // 0x20
	::MoleMole::Config::EnterBattleState PFIJHAAJDMC; // 0x24

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IKAHODGBBDH__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKAHODGBBDH__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKAHODGBBDH_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKAHODGBBDH_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::MoleMole::Config::EnterBattleState KNIJMGMHKNA, ::MoleMole::Config::EnterBattleState GPMPDIGCOMM)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::EnterBattleState, ::MoleMole::Config::EnterBattleState))((::PBYTE)hIl2Cpp + IKAHODGBBDH_PJPMNEMEHCJ_OFFSET))(this, KNIJMGMHKNA, GPMPDIGCOMM);
	}
};
