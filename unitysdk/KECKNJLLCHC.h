#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/System/Object.h"

class AMIMHIIFDEB;
class CAEACDDNNBB;
class EPMAEMHNBDJ;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define KECKNJLLCHC_FBDGLOBHPFA_OFFSET UNITYSDK_OFFSET(0x10B89B20)
#define KECKNJLLCHC_FDLIKKOLMFL_OFFSET UNITYSDK_OFFSET(0x10B8A650)
#define KECKNJLLCHC_IAHGBAELEDL_OFFSET UNITYSDK_OFFSET(0x10B8A8B0)
#define KECKNJLLCHC_IKKMLKDEOKF_OFFSET UNITYSDK_OFFSET(0x10B8A810)
#define KECKNJLLCHC_KAACHCCIEHP_OFFSET UNITYSDK_OFFSET(0x10B8AA50)
#define KECKNJLLCHC_KBCAAHIDKPA_OFFSET UNITYSDK_OFFSET(0x10B8A8A0)
#define KECKNJLLCHC_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x10B89B80)
#define KECKNJLLCHC_LFBGIMNJLOL_OFFSET UNITYSDK_OFFSET(0x10B8AA40)
#define KECKNJLLCHC_PMJDDMNHPMM_OFFSET UNITYSDK_OFFSET(0x10B89E00)
#define KECKNJLLCHC__CTOR_OFFSET UNITYSDK_OFFSET(0x10B89A40)

inline static constexpr unsigned int KECKNJLLCHC_TypeDefinitionIndex = 56154;

class KECKNJLLCHC : public ::System::Object
{
public:
	::System::Collections::Generic::HashSet_1<::MoleMole::HollowChessboard::HollowCell>* DDLLDMEEONH; // 0x10
	::System::Collections::Generic::Dictionary_2<::MoleMole::HollowChessboard::HollowCell, ::AMIMHIIFDEB*>* ECBANNGKJCE; // 0x18
	::EPMAEMHNBDJ* _EBAOOKKDLDI_k__BackingField; // 0x20
	::System::Collections::Generic::HashSet_1<::MoleMole::HollowChessboard::HollowCell>* AKIKLCHAKHH; // 0x28
	::System::Boolean OFBICNHGOOM; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KECKNJLLCHC__CTOR_OFFSET))(this);
	}

	::System::Boolean FBDGLOBHPFA(::CAEACDDNNBB* BAOFJNDGGCL)
	{
		return ((::System::Boolean(*)(::PVOID, ::CAEACDDNNBB*))((::PBYTE)hIl2Cpp + KECKNJLLCHC_FBDGLOBHPFA_OFFSET))(this, BAOFJNDGGCL);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::HollowChessboard::HollowCell LAGLMGJEMLA, ::EPMAEMHNBDJ* KJHCACIPENN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell, ::EPMAEMHNBDJ*))((::PBYTE)hIl2Cpp + KECKNJLLCHC_KBMCCJFGBFI_OFFSET))(this, LAGLMGJEMLA, KJHCACIPENN);
	}

	::System::Void PMJDDMNHPMM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KECKNJLLCHC_PMJDDMNHPMM_OFFSET))(this);
	}

	::System::Void FDLIKKOLMFL(::MoleMole::HollowChessboard::HollowCell LAGLMGJEMLA, ::CAEACDDNNBB* BAOFJNDGGCL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell, ::CAEACDDNNBB*))((::PBYTE)hIl2Cpp + KECKNJLLCHC_FDLIKKOLMFL_OFFSET))(this, LAGLMGJEMLA, BAOFJNDGGCL);
	}

	::System::Void KBCAAHIDKPA(::EPMAEMHNBDJ* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::EPMAEMHNBDJ*))((::PBYTE)hIl2Cpp + KECKNJLLCHC_KBCAAHIDKPA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void IAHGBAELEDL(::MoleMole::HollowChessboard::HollowCell LAGLMGJEMLA, ::CAEACDDNNBB* BAOFJNDGGCL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell, ::CAEACDDNNBB*))((::PBYTE)hIl2Cpp + KECKNJLLCHC_IAHGBAELEDL_OFFSET))(this, LAGLMGJEMLA, BAOFJNDGGCL);
	}

	::EPMAEMHNBDJ* LFBGIMNJLOL()
	{
		return ((::EPMAEMHNBDJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + KECKNJLLCHC_LFBGIMNJLOL_OFFSET))(this);
	}

	::System::Void IKKMLKDEOKF(::MoleMole::HollowChessboard::HollowCell LAGLMGJEMLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + KECKNJLLCHC_IKKMLKDEOKF_OFFSET))(this, LAGLMGJEMLA);
	}

	::CAEACDDNNBB* KAACHCCIEHP(::MoleMole::HollowChessboard::HollowCell LAGLMGJEMLA)
	{
		return ((::CAEACDDNNBB*(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + KECKNJLLCHC_KAACHCCIEHP_OFFSET))(this, LAGLMGJEMLA);
	}
};
