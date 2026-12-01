#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/MoleMole/ChessboardPathLink.h"
#include "unitysdk/System/ValueType.h"

#define DJMINFDNNIG_ICHBFPPBCAB_EMEEPIEAPFD_OFFSET UNITYSDK_OFFSET(0x394CA0)
#define DJMINFDNNIG_ICHBFPPBCAB_EONHMJDEANA_OFFSET UNITYSDK_OFFSET(0x396880)
#define DJMINFDNNIG_ICHBFPPBCAB_KHAMFDCFLIO_OFFSET UNITYSDK_OFFSET(0x4E23C0)
#define DJMINFDNNIG_ICHBFPPBCAB_KMBMBHPGPBI_OFFSET UNITYSDK_OFFSET(0x3965C0)

inline static constexpr unsigned int DJMINFDNNIG_ICHBFPPBCAB_TypeDefinitionIndex = 75477;

struct alignas(4) DJMINFDNNIG_ICHBFPPBCAB
{
	::MoleMole::HollowChessboard::HollowCell _CDIKCJJODLP_k__BackingField; // 0x10
	::MoleMole::ChessboardPathLink _NIAGPEIKMCG_k__BackingField; // 0x1C

	::MoleMole::HollowChessboard::HollowCell EONHMJDEANA()
	{
		return ((::MoleMole::HollowChessboard::HollowCell(*)(::PVOID))((::PBYTE)hIl2Cpp + DJMINFDNNIG_ICHBFPPBCAB_EONHMJDEANA_OFFSET))(this);
	}

	::System::Void KHAMFDCFLIO(::MoleMole::ChessboardPathLink HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ChessboardPathLink))((::PBYTE)hIl2Cpp + DJMINFDNNIG_ICHBFPPBCAB_KHAMFDCFLIO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void KMBMBHPGPBI(::MoleMole::HollowChessboard::HollowCell HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + DJMINFDNNIG_ICHBFPPBCAB_KMBMBHPGPBI_OFFSET))(this, HNKPIJBBEMN);
	}

	::MoleMole::ChessboardPathLink EMEEPIEAPFD()
	{
		return ((::MoleMole::ChessboardPathLink(*)(::PVOID))((::PBYTE)hIl2Cpp + DJMINFDNNIG_ICHBFPPBCAB_EMEEPIEAPFD_OFFSET))(this);
	}
};
