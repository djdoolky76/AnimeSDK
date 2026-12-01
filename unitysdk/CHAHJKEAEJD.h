#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CMIIOLOFMFB.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowChessboardUID.h"

class GCBCHJKOFNC;
namespace MoleMole::HollowChessboard { class HollowEntity; }
namespace Nap::NapECS { class EcsComponent; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CHAHJKEAEJD_DNCEFILLLDJ_OFFSET UNITYSDK_OFFSET(0x184A5A30)
#define CHAHJKEAEJD_FDPNBIPJHOM_OFFSET UNITYSDK_OFFSET(0x184A5980)
#define CHAHJKEAEJD_FGKADFJOHBK_OFFSET UNITYSDK_OFFSET(0x184A50E0)
#define CHAHJKEAEJD_FHEONALAPON_OFFSET UNITYSDK_OFFSET(0x184A5A10)
#define CHAHJKEAEJD_FIKNBKGPNBN_OFFSET UNITYSDK_OFFSET(0x184A5A20)
#define CHAHJKEAEJD_GFGGAGGCHJL_OFFSET UNITYSDK_OFFSET(0x184A4D60)
#define CHAHJKEAEJD_JFKOMMIIGFL_OFFSET UNITYSDK_OFFSET(0x184A5C00)
#define CHAHJKEAEJD_JKAGOGMOMPE_OFFSET UNITYSDK_OFFSET(0x184A5A00)
#define CHAHJKEAEJD_KLMDJNGADOG_OFFSET UNITYSDK_OFFSET(0x184A5970)
#define CHAHJKEAEJD__CTOR_OFFSET UNITYSDK_OFFSET(0x184A5090)

inline static constexpr unsigned int CHAHJKEAEJD_TypeDefinitionIndex = 61408;

class CHAHJKEAEJD : public ::CMIIOLOFMFB
{
public:
	::MoleMole::HollowChessboard::HollowEntity* _FHAKEIJIACK_k__BackingField; // 0x10
	::MoleMole::HollowChessboard::HollowEntity* _IBIAKKEFFLM_k__BackingField; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHAHJKEAEJD__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>* GFGGAGGCHJL()
	{
		return ((::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHAHJKEAEJD_GFGGAGGCHJL_OFFSET))(this);
	}

	::MoleMole::HollowChessboard::HollowEntity* FGKADFJOHBK(::GCBCHJKOFNC* JLFHNIBCBKO, ::MoleMole::HollowChessboard::HollowChessboardUID CNPPJGCHNJK, ::MoleMole::HollowChessboard::HollowCell HDPKCLPOMHF)
	{
		return ((::MoleMole::HollowChessboard::HollowEntity*(*)(::PVOID, ::GCBCHJKOFNC*, ::MoleMole::HollowChessboard::HollowChessboardUID, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + CHAHJKEAEJD_FGKADFJOHBK_OFFSET))(this, JLFHNIBCBKO, CNPPJGCHNJK, HDPKCLPOMHF);
	}

	::MoleMole::HollowChessboard::HollowEntity* KLMDJNGADOG()
	{
		return ((::MoleMole::HollowChessboard::HollowEntity*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHAHJKEAEJD_KLMDJNGADOG_OFFSET))(this);
	}

	::System::Boolean FDPNBIPJHOM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHAHJKEAEJD_FDPNBIPJHOM_OFFSET))(this);
	}

	::System::Void JKAGOGMOMPE(::MoleMole::HollowChessboard::HollowEntity* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowEntity*))((::PBYTE)hIl2Cpp + CHAHJKEAEJD_JKAGOGMOMPE_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>* FHEONALAPON()
	{
		return ((::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHAHJKEAEJD_FHEONALAPON_OFFSET))(this);
	}

	::MoleMole::HollowChessboard::HollowEntity* FIKNBKGPNBN()
	{
		return ((::MoleMole::HollowChessboard::HollowEntity*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHAHJKEAEJD_FIKNBKGPNBN_OFFSET))(this);
	}

	::MoleMole::HollowChessboard::HollowEntity* DNCEFILLLDJ(::GCBCHJKOFNC* JLFHNIBCBKO, ::MoleMole::HollowChessboard::HollowCell HDPKCLPOMHF, ::System::Boolean GNMOLAKKHKG)
	{
		return ((::MoleMole::HollowChessboard::HollowEntity*(*)(::PVOID, ::GCBCHJKOFNC*, ::MoleMole::HollowChessboard::HollowCell, ::System::Boolean))((::PBYTE)hIl2Cpp + CHAHJKEAEJD_DNCEFILLLDJ_OFFSET))(this, JLFHNIBCBKO, HDPKCLPOMHF, GNMOLAKKHKG);
	}

	::System::Void JFKOMMIIGFL(::MoleMole::HollowChessboard::HollowEntity* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowEntity*))((::PBYTE)hIl2Cpp + CHAHJKEAEJD_JFKOMMIIGFL_OFFSET))(this, HNKPIJBBEMN);
	}
};
