#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MNAGDKLJNFF.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowEntityMoveComponent_MoveCmd.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define DFOAAGKPFJO_AGIECFMEIJD_OFFSET UNITYSDK_OFFSET(0x18B9B8B0)
#define DFOAAGKPFJO_DCGDNNNKJMJ_OFFSET UNITYSDK_OFFSET(0x18B9B8A0)
#define DFOAAGKPFJO_HGBLDFAAKHN_OFFSET UNITYSDK_OFFSET(0x18B9B880)
#define DFOAAGKPFJO_ICDPBAGNNOL_OFFSET UNITYSDK_OFFSET(0x18B9B8C0)
#define DFOAAGKPFJO_LNJKNPAJGOJ_OFFSET UNITYSDK_OFFSET(0x18B9B870)
#define DFOAAGKPFJO_ODHKMELEFEO_OFFSET UNITYSDK_OFFSET(0x18B9B8D0)
#define DFOAAGKPFJO__CTOR_OFFSET UNITYSDK_OFFSET(0x18B9B7E0)

inline static constexpr unsigned int DFOAAGKPFJO_TypeDefinitionIndex = 82273;

class DFOAAGKPFJO : public ::MNAGDKLJNFF
{
public:
	::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowEntityMoveComponent_MoveCmd>* _MLCMHMEAJKH_k__BackingField; // 0x18
	::MoleMole::HollowChessboard::HollowCell _IKMCBINIPBC_k__BackingField; // 0x20
	::System::Boolean _NINMFOAOEIL_k__BackingField; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFOAAGKPFJO__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowEntityMoveComponent_MoveCmd>* LNJKNPAJGOJ()
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowEntityMoveComponent_MoveCmd>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFOAAGKPFJO_LNJKNPAJGOJ_OFFSET))(this);
	}

	::MoleMole::HollowChessboard::HollowCell HGBLDFAAKHN()
	{
		return ((::MoleMole::HollowChessboard::HollowCell(*)(::PVOID))((::PBYTE)hIl2Cpp + DFOAAGKPFJO_HGBLDFAAKHN_OFFSET))(this);
	}

	::System::Boolean DCGDNNNKJMJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DFOAAGKPFJO_DCGDNNNKJMJ_OFFSET))(this);
	}

	::System::Void AGIECFMEIJD(::MoleMole::HollowChessboard::HollowCell HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + DFOAAGKPFJO_AGIECFMEIJD_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void ICDPBAGNNOL(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DFOAAGKPFJO_ICDPBAGNNOL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void ODHKMELEFEO(::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowEntityMoveComponent_MoveCmd>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowEntityMoveComponent_MoveCmd>*))((::PBYTE)hIl2Cpp + DFOAAGKPFJO_ODHKMELEFEO_OFFSET))(this, HNKPIJBBEMN);
	}
};
