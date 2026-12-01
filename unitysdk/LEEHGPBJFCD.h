#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EEDGMEGNFCG.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowEntityMoveComponent_MoveCmd.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define LEEHGPBJFCD_AGIECFMEIJD_OFFSET UNITYSDK_OFFSET(0x135E3710)
#define LEEHGPBJFCD_CHGLFFAEFOI_OFFSET UNITYSDK_OFFSET(0x135E3790)
#define LEEHGPBJFCD_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x135E37C0)
#define LEEHGPBJFCD_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x135E3360)
#define LEEHGPBJFCD_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x135E35E0)
#define LEEHGPBJFCD_HGBLDFAAKHN_OFFSET UNITYSDK_OFFSET(0x135E35C0)
#define LEEHGPBJFCD_IAKKPDGOIEK_OFFSET UNITYSDK_OFFSET(0x135E3780)
#define LEEHGPBJFCD_LNJKNPAJGOJ_OFFSET UNITYSDK_OFFSET(0x135E37B0)
#define LEEHGPBJFCD_ODHKMELEFEO_OFFSET UNITYSDK_OFFSET(0x135E3700)
#define LEEHGPBJFCD_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x135E3430)
#define LEEHGPBJFCD__CCTOR_OFFSET UNITYSDK_OFFSET(0x135E33B0)
#define LEEHGPBJFCD__CTOR_OFFSET UNITYSDK_OFFSET(0x135E3510)

inline static constexpr unsigned int LEEHGPBJFCD_TypeDefinitionIndex = 80360;

class LEEHGPBJFCD : public ::EEDGMEGNFCG
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x238; // 0x0
	::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowEntityMoveComponent_MoveCmd>* _MLCMHMEAJKH_k__BackingField; // 0x50
	::MoleMole::HollowChessboard::HollowCell _ONKGFAHNHLE_k__BackingField; // 0x58
	::MoleMole::HollowChessboard::HollowCell FGOCGBKCIDL; // 0x64

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LEEHGPBJFCD__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEEHGPBJFCD__CTOR_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LEEHGPBJFCD_GETCLASSID_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEEHGPBJFCD_ONCLEAN_OFFSET))(this);
	}

	::MoleMole::HollowChessboard::HollowCell HGBLDFAAKHN()
	{
		return ((::MoleMole::HollowChessboard::HollowCell(*)(::PVOID))((::PBYTE)hIl2Cpp + LEEHGPBJFCD_HGBLDFAAKHN_OFFSET))(this);
	}

	static ::LEEHGPBJFCD* GNKOMIEMKDG()
	{
		return ((::LEEHGPBJFCD*(*)())((::PBYTE)hIl2Cpp + LEEHGPBJFCD_GNKOMIEMKDG_OFFSET))();
	}

	::System::Void ODHKMELEFEO(::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowEntityMoveComponent_MoveCmd>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowEntityMoveComponent_MoveCmd>*))((::PBYTE)hIl2Cpp + LEEHGPBJFCD_ODHKMELEFEO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void AGIECFMEIJD(::MoleMole::HollowChessboard::HollowCell HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + LEEHGPBJFCD_AGIECFMEIJD_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void IAKKPDGOIEK(::MoleMole::HollowChessboard::HollowCell HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + LEEHGPBJFCD_IAKKPDGOIEK_OFFSET))(this, HNKPIJBBEMN);
	}

	::MoleMole::HollowChessboard::HollowCell CHGLFFAEFOI()
	{
		return ((::MoleMole::HollowChessboard::HollowCell(*)(::PVOID))((::PBYTE)hIl2Cpp + LEEHGPBJFCD_CHGLFFAEFOI_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowEntityMoveComponent_MoveCmd>* LNJKNPAJGOJ()
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowEntityMoveComponent_MoveCmd>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LEEHGPBJFCD_LNJKNPAJGOJ_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LEEHGPBJFCD_DIOHMLKHOHL_OFFSET))(this);
	}
};
