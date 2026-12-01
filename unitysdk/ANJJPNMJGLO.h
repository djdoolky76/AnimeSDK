#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CFPNABEJPKF.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowChessboardUID.h"
#include "unitysdk/System/Object.h"

class DJMINFDNNIG;
class GFOIMPFHENF;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ANJJPNMJGLO_AGHKGCAAEAK_OFFSET UNITYSDK_OFFSET(0x1D142EA0)
#define ANJJPNMJGLO_AINKBLEPEJG_OFFSET UNITYSDK_OFFSET(0x1D142B80)
#define ANJJPNMJGLO_BHLJNLBCKLE_OFFSET UNITYSDK_OFFSET(0x1D142B90)
#define ANJJPNMJGLO_CCOLEILHAKB_OFFSET UNITYSDK_OFFSET(0x1D142D50)
#define ANJJPNMJGLO_CNOMPHHPPAH_OFFSET UNITYSDK_OFFSET(0x1D142EC0)
#define ANJJPNMJGLO_DIIAGMBAANO_OFFSET UNITYSDK_OFFSET(0x1D142EB0)
#define ANJJPNMJGLO_FCHIKFJJOEJ_OFFSET UNITYSDK_OFFSET(0x1D142D40)
#define ANJJPNMJGLO_HFFMCFMLKOA_OFFSET UNITYSDK_OFFSET(0x1D142FB0)
#define ANJJPNMJGLO__CTOR_OFFSET UNITYSDK_OFFSET(0x1D142AE0)

inline static constexpr unsigned int ANJJPNMJGLO_TypeDefinitionIndex = 52192;

class ANJJPNMJGLO : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::MoleMole::HollowChessboard::HollowCell, ::DJMINFDNNIG*>* DLNNLBNDCOA; // 0x10
	::MoleMole::HollowChessboard::HollowChessboardUID _EKCKHFKDHNP_k__BackingField; // 0x18
	::CFPNABEJPKF _LFMJJNLABGD_k__BackingField; // 0x20

	::System::Void _ctor(::MoleMole::HollowChessboard::HollowChessboardUID EPOGINMHDPA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowChessboardUID))((::PBYTE)hIl2Cpp + ANJJPNMJGLO__CTOR_OFFSET))(this, EPOGINMHDPA);
	}

	::System::Void AINKBLEPEJG(::MoleMole::HollowChessboard::HollowChessboardUID HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowChessboardUID))((::PBYTE)hIl2Cpp + ANJJPNMJGLO_AINKBLEPEJG_OFFSET))(this, HNKPIJBBEMN);
	}

	::GFOIMPFHENF* BHLJNLBCKLE()
	{
		return ((::GFOIMPFHENF*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANJJPNMJGLO_BHLJNLBCKLE_OFFSET))(this);
	}

	::CFPNABEJPKF FCHIKFJJOEJ()
	{
		return ((::CFPNABEJPKF(*)(::PVOID))((::PBYTE)hIl2Cpp + ANJJPNMJGLO_FCHIKFJJOEJ_OFFSET))(this);
	}

	::System::Void CCOLEILHAKB(::MoleMole::HollowChessboard::HollowCell NFFGCGIEKIO, ::DJMINFDNNIG* PIBPBGIMJMM)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell, ::DJMINFDNNIG*))((::PBYTE)hIl2Cpp + ANJJPNMJGLO_CCOLEILHAKB_OFFSET))(this, NFFGCGIEKIO, PIBPBGIMJMM);
	}

	::MoleMole::HollowChessboard::HollowChessboardUID AGHKGCAAEAK()
	{
		return ((::MoleMole::HollowChessboard::HollowChessboardUID(*)(::PVOID))((::PBYTE)hIl2Cpp + ANJJPNMJGLO_AGHKGCAAEAK_OFFSET))(this);
	}

	::System::Void DIIAGMBAANO(::CFPNABEJPKF HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::CFPNABEJPKF))((::PBYTE)hIl2Cpp + ANJJPNMJGLO_DIIAGMBAANO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void CNOMPHHPPAH(::CFPNABEJPKF LKMJDEGNOIL)
	{
		return ((::System::Void(*)(::PVOID, ::CFPNABEJPKF))((::PBYTE)hIl2Cpp + ANJJPNMJGLO_CNOMPHHPPAH_OFFSET))(this, LKMJDEGNOIL);
	}

	::DJMINFDNNIG* HFFMCFMLKOA(::MoleMole::HollowChessboard::HollowCell NFFGCGIEKIO)
	{
		return ((::DJMINFDNNIG*(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + ANJJPNMJGLO_HFFMCFMLKOA_OFFSET))(this, NFFGCGIEKIO);
	}
};
