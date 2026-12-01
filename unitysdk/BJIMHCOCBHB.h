#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowChessboardUID.h"
#include "unitysdk/System/Object.h"

class ABPJPEEIBAG;
class BNBBCFMLNJH;
class FDCAOPIMLCB;
class IDCDMGBKGBO;
class LOAJNBMKEBH;
class PAFEJCNNMEI;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define BJIMHCOCBHB_BHFGCGBCAAI_OFFSET UNITYSDK_OFFSET(0x1845FE10)
#define BJIMHCOCBHB_BNEKMMGHPAP_1_OFFSET UNITYSDK_OFFSET(0x184603D0)
#define BJIMHCOCBHB_BNEKMMGHPAP_OFFSET UNITYSDK_OFFSET(0x1845FF20)
#define BJIMHCOCBHB_EPGHJIGFEAM_OFFSET UNITYSDK_OFFSET(0x1845FEC0)
#define BJIMHCOCBHB_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x1845FF80)
#define BJIMHCOCBHB_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x18460210)
#define BJIMHCOCBHB_NEBJHBEAEPC_OFFSET UNITYSDK_OFFSET(0x18460430)
#define BJIMHCOCBHB__CTOR_OFFSET UNITYSDK_OFFSET(0x1845FBD0)

inline static constexpr unsigned int BJIMHCOCBHB_TypeDefinitionIndex = 93612;

class BJIMHCOCBHB : public ::System::Object
{
public:
	::System::Collections::Generic::HashSet_1<::MoleMole::HollowChessboard::HollowCell>* OFOIBALIBDN; // 0x10
	::LOAJNBMKEBH* KBEOOJGBDGA; // 0x18
	::FDCAOPIMLCB* FNFEPOAFJDD; // 0x20
	::System::Collections::Generic::HashSet_1<::MoleMole::HollowChessboard::HollowCell>* FOKDKFFFNMP; // 0x28
	::ABPJPEEIBAG* ONEIIAADBOD; // 0x30
	::BNBBCFMLNJH* OFMKLEBGPLL; // 0x38
	::System::Collections::Generic::HashSet_1<::MoleMole::HollowChessboard::HollowCell>* OLPJGGDBBHE; // 0x40
	::PAFEJCNNMEI* GOEOLEFBGAL; // 0x48
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* KNADNMFKAEE; // 0x50
	::MoleMole::HollowChessboard::HollowChessboardUID KIMAMACLKIK; // 0x58
	::System::Boolean LDIMDDBHHOD; // 0x60

	::System::Void _ctor(::MoleMole::HollowChessboard::HollowChessboardUID KIMAMACLKIK)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowChessboardUID))((::PBYTE)hIl2Cpp + BJIMHCOCBHB__CTOR_OFFSET))(this, KIMAMACLKIK);
	}

	::System::Void BHFGCGBCAAI(::MoleMole::HollowChessboard::HollowChessboardUID KIMAMACLKIK)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowChessboardUID))((::PBYTE)hIl2Cpp + BJIMHCOCBHB_BHFGCGBCAAI_OFFSET))(this, KIMAMACLKIK);
	}

	::IDCDMGBKGBO* EPGHJIGFEAM(::System::UInt32 DIDILKJAENM)
	{
		return ((::IDCDMGBKGBO*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + BJIMHCOCBHB_EPGHJIGFEAM_OFFSET))(this, DIDILKJAENM);
	}

	::System::Void BNEKMMGHPAP(::IDCDMGBKGBO* PPHNOIHKJKM)
	{
		return ((::System::Void(*)(::PVOID, ::IDCDMGBKGBO*))((::PBYTE)hIl2Cpp + BJIMHCOCBHB_BNEKMMGHPAP_OFFSET))(this, PPHNOIHKJKM);
	}

	::System::Void KBMCCJFGBFI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJIMHCOCBHB_KBMCCJFGBFI_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJIMHCOCBHB_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void BNEKMMGHPAP_1(::System::UInt32 DIDILKJAENM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + BJIMHCOCBHB_BNEKMMGHPAP_1_OFFSET))(this, DIDILKJAENM);
	}

	::System::Void NEBJHBEAEPC(::IDCDMGBKGBO* PPHNOIHKJKM)
	{
		return ((::System::Void(*)(::PVOID, ::IDCDMGBKGBO*))((::PBYTE)hIl2Cpp + BJIMHCOCBHB_NEBJHBEAEPC_OFFSET))(this, PPHNOIHKJKM);
	}
};
