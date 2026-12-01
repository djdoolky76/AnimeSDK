#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/System/Object.h"

#define NGNCCPODILB_DFLNPMJMGAL_OFFSET UNITYSDK_OFFSET(0x13555DF0)
#define NGNCCPODILB_LNHGBDHCGCK_OFFSET UNITYSDK_OFFSET(0x13555D70)
#define NGNCCPODILB_OCMNFMGEGBO_OFFSET UNITYSDK_OFFSET(0x13555DD0)
#define NGNCCPODILB__CTOR_OFFSET UNITYSDK_OFFSET(0x13555D60)

inline static constexpr unsigned int NGNCCPODILB_TypeDefinitionIndex = 43090;

class NGNCCPODILB : public ::System::Object
{
public:
	::MoleMole::HollowChessboard::HollowCell _AOIEJFHPCLG_k__BackingField; // 0x10

	::System::Void _ctor(::MoleMole::HollowChessboard::HollowCell EIGGIEAKICM)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + NGNCCPODILB__CTOR_OFFSET))(this, EIGGIEAKICM);
	}

	::System::Void LNHGBDHCGCK(::MoleMole::HollowChessboard::HollowCell FBHHLOCBOCM)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + NGNCCPODILB_LNHGBDHCGCK_OFFSET))(this, FBHHLOCBOCM);
	}

	::MoleMole::HollowChessboard::HollowCell OCMNFMGEGBO()
	{
		return ((::MoleMole::HollowChessboard::HollowCell(*)(::PVOID))((::PBYTE)hIl2Cpp + NGNCCPODILB_OCMNFMGEGBO_OFFSET))(this);
	}

	::System::Void DFLNPMJMGAL(::MoleMole::HollowChessboard::HollowCell HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + NGNCCPODILB_DFLNPMJMGAL_OFFSET))(this, HNKPIJBBEMN);
	}
};
