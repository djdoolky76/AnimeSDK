#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"

class FLIAIFKGEGI;
class HIMBNJHKEAK;
class NEFMIDIPKPN;
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Tuple_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ANOOPIOAKCC_AGKFCIILNOK_OFFSET UNITYSDK_OFFSET(0x179DA7E0)
#define ANOOPIOAKCC_HGIHKAMDCAO_OFFSET UNITYSDK_OFFSET(0x179DA720)
#define ANOOPIOAKCC_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x179DA6D0)
#define ANOOPIOAKCC_KCHKMAFPNGE_OFFSET UNITYSDK_OFFSET(0x179DAF70)
#define ANOOPIOAKCC_KHPCKJDPBCD_OFFSET UNITYSDK_OFFSET(0x179DBDA0)
#define ANOOPIOAKCC_NJCELNJLMKB_OFFSET UNITYSDK_OFFSET(0x179DBD50)
#define ANOOPIOAKCC_OGPJKPCILKN_OFFSET UNITYSDK_OFFSET(0x179DA6C0)
#define ANOOPIOAKCC_PJFOLBCFDAC_OFFSET UNITYSDK_OFFSET(0x179DBC70)
#define ANOOPIOAKCC__CTOR_OFFSET UNITYSDK_OFFSET(0x179DA480)

inline static constexpr unsigned int ANOOPIOAKCC_TypeDefinitionIndex = 50836;

class ANOOPIOAKCC : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* NBNBNKEHAMK; // 0x10
	::FLIAIFKGEGI* OGAAOBDNDMA; // 0x18
	::System::Collections::Generic::List_1<::System::Int32>* CBCAHGBAHAM; // 0x20
	::HIMBNJHKEAK* EKAAGHMIFPB; // 0x28
	::System::Collections::Generic::List_1<::System::Int32>* JPFCEPOPEPL; // 0x30
	::System::Boolean LJCMNCLDIBP; // 0x38
	::System::Byte _padding0[0x3];
	::System::Single JCNPBHNNIJB; // 0x3C

	::System::Void _ctor(::FLIAIFKGEGI* FNDJFGOGKAO, ::HIMBNJHKEAK* EKAAGHMIFPB)
	{
		return ((::System::Void(*)(::PVOID, ::FLIAIFKGEGI*, ::HIMBNJHKEAK*))((::PBYTE)hIl2Cpp + ANOOPIOAKCC__CTOR_OFFSET))(this, FNDJFGOGKAO, EKAAGHMIFPB);
	}

	::System::Boolean OGPJKPCILKN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ANOOPIOAKCC_OGPJKPCILKN_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::NEFMIDIPKPN* GKLDFBBGHNH)
	{
		return ((::System::Void(*)(::PVOID, ::NEFMIDIPKPN*))((::PBYTE)hIl2Cpp + ANOOPIOAKCC_KBMCCJFGBFI_OFFSET))(this, GKLDFBBGHNH);
	}

	::System::Void HGIHKAMDCAO(::System::Single JIFKLPMPILA, ::System::Single LHPBAGCFALE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + ANOOPIOAKCC_HGIHKAMDCAO_OFFSET))(this, JIFKLPMPILA, LHPBAGCFALE);
	}

	::System::Void AGKFCIILNOK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANOOPIOAKCC_AGKFCIILNOK_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowCell>* PJFOLBCFDAC(::MoleMole::HollowChessboard::HollowCell BIOCAHKFBAA)
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowCell>*(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + ANOOPIOAKCC_PJFOLBCFDAC_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::List_1<::System::Int32>* NJCELNJLMKB()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANOOPIOAKCC_NJCELNJLMKB_OFFSET))(this);
	}

	::System::Tuple_2<::System::Int32, ::System::String*>* KCHKMAFPNGE(::MoleMole::HollowChessboard::HollowCell BIOCAHKFBAA)
	{
		return ((::System::Tuple_2<::System::Int32, ::System::String*>*(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + ANOOPIOAKCC_KCHKMAFPNGE_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Void KHPCKJDPBCD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANOOPIOAKCC_KHPCKJDPBCD_OFFSET))(this);
	}
};
