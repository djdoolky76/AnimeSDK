#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CGHLBFMFBJF.h"
#include "unitysdk/EEDGMEGNFCG.h"
#include "unitysdk/LDAJEHPLKOH.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"

class FLIAIFKGEGI;
class HIMBNJHKEAK;
class KFNHHMFNLAN;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HKNKCJPMAAJ_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x11B835B0)
#define HKNKCJPMAAJ_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x11B832B0)
#define HKNKCJPMAAJ_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x11B83530)
#define HKNKCJPMAAJ_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x11B83380)
#define HKNKCJPMAAJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x11B83300)
#define HKNKCJPMAAJ__CTOR_OFFSET UNITYSDK_OFFSET(0x11B83470)

inline static constexpr unsigned int HKNKCJPMAAJ_TypeDefinitionIndex = 48174;

class HKNKCJPMAAJ : public ::EEDGMEGNFCG
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x220; // 0x0
	::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowCell>* CBCAHGBAHAM; // 0x50
	::HIMBNJHKEAK* EKAAGHMIFPB; // 0x58
	::KFNHHMFNLAN* PGFJMKANNFK; // 0x60
	::FLIAIFKGEGI* FNDJFGOGKAO; // 0x68
	::System::Collections::Generic::List_1<::CGHLBFMFBJF>* MCEMKBFEBLP; // 0x70
	::System::Collections::Generic::List_1<::System::Int32>* NBNBNKEHAMK; // 0x78
	::System::Single JCNPBHNNIJB; // 0x80
	::LDAJEHPLKOH NDHALKAPMDC; // 0x84
	::System::Boolean LJCMNCLDIBP; // 0x88

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HKNKCJPMAAJ__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKNKCJPMAAJ__CTOR_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HKNKCJPMAAJ_GETCLASSID_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKNKCJPMAAJ_ONCLEAN_OFFSET))(this);
	}

	static ::HKNKCJPMAAJ* GNKOMIEMKDG()
	{
		return ((::HKNKCJPMAAJ*(*)())((::PBYTE)hIl2Cpp + HKNKCJPMAAJ_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HKNKCJPMAAJ_DIOHMLKHOHL_OFFSET))(this);
	}
};
