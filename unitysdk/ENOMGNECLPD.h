#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/HollowChessboard/CellDiffusionConfigParas.h"
#include "unitysdk/MoleMole/Vector2Int.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/ValueTuple_2.h"

class FLIAIFKGEGI;
class FNCAJPKKGHO;
class PCNDJNDMFNF;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ENOMGNECLPD_BJCJHJJNECA_OFFSET UNITYSDK_OFFSET(0x16D5C280)
#define ENOMGNECLPD_CKAFJGLCPJI_OFFSET UNITYSDK_OFFSET(0x16D5BE60)
#define ENOMGNECLPD_GBLHGFNHDCB_OFFSET UNITYSDK_OFFSET(0x16D5C210)
#define ENOMGNECLPD_HFJOBOCMCOH_OFFSET UNITYSDK_OFFSET(0x16D5D220)
#define ENOMGNECLPD_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x16D5BBA0)
#define ENOMGNECLPD_KIMFNHHJDFN_OFFSET UNITYSDK_OFFSET(0x16D5BDE0)
#define ENOMGNECLPD_LDCFEJANGLP_OFFSET UNITYSDK_OFFSET(0x16D5C2A0)
#define ENOMGNECLPD_MNOEICLNALO_OFFSET UNITYSDK_OFFSET(0x16D5D2B0)
#define ENOMGNECLPD__CTOR_OFFSET UNITYSDK_OFFSET(0x16D5BB30)

inline static constexpr unsigned int ENOMGNECLPD_TypeDefinitionIndex = 81419;

class ENOMGNECLPD : public ::System::Object
{
public:
	::FLIAIFKGEGI* OGAAOBDNDMA; // 0x10
	::System::Collections::Generic::HashSet_1<::MoleMole::HollowChessboard::HollowCell>* BKJPLEOJEOF; // 0x18
	::PCNDJNDMFNF* KPOIHNEFCIL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::UInt32>* CFLOCIAAOJB; // 0x28
	::System::Single PJBJAJAHBGF; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENOMGNECLPD__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowCell>* FMGPBDMHJGK, ::FLIAIFKGEGI* FNDJFGOGKAO, ::MoleMole::Vector2Int HOFBGLFJPDC, ::System::ValueTuple_2<::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowCell> ENPIKBDPIKN, ::System::Single MBOGHKJBBBJ, ::System::Boolean DIJHMLDDGHC, ::MoleMole::HollowChessboard::CellDiffusionConfigParas PGMCHHEHAOI, ::System::Single HNEACEPPNCG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowCell>*, ::FLIAIFKGEGI*, ::MoleMole::Vector2Int, ::System::ValueTuple_2<::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowCell>, ::System::Single, ::System::Boolean, ::MoleMole::HollowChessboard::CellDiffusionConfigParas, ::System::Single))((::PBYTE)hIl2Cpp + ENOMGNECLPD_KBMCCJFGBFI_OFFSET))(this, FMGPBDMHJGK, FNDJFGOGKAO, HOFBGLFJPDC, ENPIKBDPIKN, MBOGHKJBBBJ, DIJHMLDDGHC, PGMCHHEHAOI, HNEACEPPNCG);
	}

	::System::Boolean KIMFNHHJDFN(::MoleMole::HollowChessboard::HollowCell NFFGCGIEKIO)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + ENOMGNECLPD_KIMFNHHJDFN_OFFSET))(this, NFFGCGIEKIO);
	}

	::System::Void CKAFJGLCPJI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENOMGNECLPD_CKAFJGLCPJI_OFFSET))(this);
	}

	::System::Void GBLHGFNHDCB(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ENOMGNECLPD_GBLHGFNHDCB_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Boolean BJCJHJJNECA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ENOMGNECLPD_BJCJHJJNECA_OFFSET))(this);
	}

	::System::Void LDCFEJANGLP(::System::Collections::Generic::Dictionary_2<::MoleMole::HollowChessboard::HollowCell, ::System::Single>* LMIJFLOPFBD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::MoleMole::HollowChessboard::HollowCell, ::System::Single>*))((::PBYTE)hIl2Cpp + ENOMGNECLPD_LDCFEJANGLP_OFFSET))(this, LMIJFLOPFBD);
	}

	::System::Boolean HFJOBOCMCOH(::System::Collections::Generic::KeyValuePair_2<::MoleMole::HollowChessboard::HollowCell, ::System::Single> KHNELKAPPLI)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::MoleMole::HollowChessboard::HollowCell, ::System::Single>))((::PBYTE)hIl2Cpp + ENOMGNECLPD_HFJOBOCMCOH_OFFSET))(this, KHNELKAPPLI);
	}

	::System::Boolean MNOEICLNALO(::FNCAJPKKGHO* MOIMEAFDJHG)
	{
		return ((::System::Boolean(*)(::PVOID, ::FNCAJPKKGHO*))((::PBYTE)hIl2Cpp + ENOMGNECLPD_MNOEICLNALO_OFFSET))(this, MOIMEAFDJHG);
	}
};
