#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EEDGMEGNFCG.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowChessboardUID.h"

class AJEMHFAIEOA;
class BJIMHCOCBHB;
class KBAJDIODLMA;
class MFKCEEKEFOP;
class PBAJAFPPBLN;
class PCEHFGGEMEJ;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }

#define FKGOKCCLNHN_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x17BAD890)
#define FKGOKCCLNHN_EOGPGBECDLB_OFFSET UNITYSDK_OFFSET(0x17BAD800)
#define FKGOKCCLNHN_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x17BAD1F0)
#define FKGOKCCLNHN_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x17BAD810)
#define FKGOKCCLNHN_IKGANHEDEIK_OFFSET UNITYSDK_OFFSET(0x17BAD920)
#define FKGOKCCLNHN_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x17BAD2C0)
#define FKGOKCCLNHN__CCTOR_OFFSET UNITYSDK_OFFSET(0x17BAD240)
#define FKGOKCCLNHN__CTOR_OFFSET UNITYSDK_OFFSET(0x17BAD580)

inline static constexpr unsigned int FKGOKCCLNHN_TypeDefinitionIndex = 39498;

class FKGOKCCLNHN : public ::EEDGMEGNFCG
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x219; // 0x0
	::System::Collections::Generic::Dictionary_2<::MoleMole::HollowChessboard::HollowCell, ::System::UInt32>* MKDFEGJNLHN; // 0x50
	::PBAJAFPPBLN* KCBKCNHBJHF; // 0x58
	::System::Collections::Generic::Queue_1<::MoleMole::HollowChessboard::HollowCell>* KNNIEDBPMPK; // 0x60
	::PCEHFGGEMEJ* ACFLGKACCJN; // 0x68
	::BJIMHCOCBHB* ECDLFKJDHKL; // 0x70
	::AJEMHFAIEOA* ACLLKIOACOF; // 0x78
	::System::Collections::Generic::Dictionary_2<::MoleMole::HollowChessboard::HollowCell, ::System::UInt32>* GDOKCOOCEKJ; // 0x80
	::KBAJDIODLMA* PDOHNHNHMDO; // 0x88
	::MFKCEEKEFOP* _PKDHEDBMBPC_k__BackingField; // 0x90
	::System::Boolean JHJJODJDEAM; // 0x98
	::System::Byte _padding0[0x3];
	::MoleMole::HollowChessboard::HollowChessboardUID PJLKNAKFLBN; // 0x9C

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FKGOKCCLNHN__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKGOKCCLNHN__CTOR_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FKGOKCCLNHN_GETCLASSID_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKGOKCCLNHN_ONCLEAN_OFFSET))(this);
	}

	::System::Void EOGPGBECDLB(::MFKCEEKEFOP* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MFKCEEKEFOP*))((::PBYTE)hIl2Cpp + FKGOKCCLNHN_EOGPGBECDLB_OFFSET))(this, HNKPIJBBEMN);
	}

	static ::FKGOKCCLNHN* GNKOMIEMKDG()
	{
		return ((::FKGOKCCLNHN*(*)())((::PBYTE)hIl2Cpp + FKGOKCCLNHN_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FKGOKCCLNHN_DIOHMLKHOHL_OFFSET))(this);
	}

	::MFKCEEKEFOP* IKGANHEDEIK()
	{
		return ((::MFKCEEKEFOP*(*)(::PVOID))((::PBYTE)hIl2Cpp + FKGOKCCLNHN_IKGANHEDEIK_OFFSET))(this);
	}
};
