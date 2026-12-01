#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/CAOCHGIIEPA.h"
#include "unitysdk/FAHNLCMPBHM_2.h"
#include "unitysdk/Foundation/ViewObject/SuiteInfo.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/GFGKFDDHFGJ.h"
#include "unitysdk/HNEPANHKBOH.h"
#include "unitysdk/MMHCGOEBNIL.h"

class BBGBBECMGGA;
class BLFCBCJDDBF;
class BNPDHEFKPGI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KAFFJGKMPJC_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0xFF01DC0)
#define KAFFJGKMPJC_GETCLASSID_OFFSET UNITYSDK_OFFSET(0xFF01AA0)
#define KAFFJGKMPJC_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0xFF01D40)
#define KAFFJGKMPJC_HHJBODNPFCJ_OFFSET UNITYSDK_OFFSET(0xFF01D00)
#define KAFFJGKMPJC_ONCLEAN_OFFSET UNITYSDK_OFFSET(0xFF018B0)
#define KAFFJGKMPJC_PPIJGJCACNO_OFFSET UNITYSDK_OFFSET(0xFF01D20)
#define KAFFJGKMPJC__CCTOR_OFFSET UNITYSDK_OFFSET(0xFF01AF0)
#define KAFFJGKMPJC__CTOR_OFFSET UNITYSDK_OFFSET(0xFF01B70)

inline static constexpr unsigned int KAFFJGKMPJC_TypeDefinitionIndex = 93601;

class KAFFJGKMPJC : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x89; // 0x0
	::System::Collections::Generic::List_1<::BNPDHEFKPGI*>* ODLOIDOBPDG; // 0x48
	::System::Collections::Generic::List_1<::BNPDHEFKPGI*>* LLBCKHOFLHJ; // 0x50
	::Foundation::AssetPath HLIKFLKILPA; // 0x58
	::System::Collections::Generic::List_1<::GFGKFDDHFGJ>* JNIAECFOBJB; // 0x68
	::BBGBBECMGGA* GBHHGPCJDBA; // 0x70
	::BLFCBCJDDBF* DOAOFBLNCOJ; // 0x78
	::System::Collections::Generic::List_1<::CAOCHGIIEPA>* AMMKOMIMEFI; // 0x80
	::Foundation::AssetPath GHBAMIAFFKF; // 0x88
	::FAHNLCMPBHM_2<::System::UInt32, ::System::String*> KOIMBKGEENP; // 0x98
	::System::Byte _padding0[0x8];
	::System::Boolean DCPMJJIHBDF; // 0xA8
	::System::Boolean MLOGDOJKCLO; // 0xA9
	::System::Byte _padding1[0x2];
	::HNEPANHKBOH BJONPLGIBKG; // 0xAC
	::Foundation::ViewObject::SuiteInfo KMNELHBLAHB; // 0xB0
	::MMHCGOEBNIL DGECIGNKDNJ; // 0xB8

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KAFFJGKMPJC__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAFFJGKMPJC__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAFFJGKMPJC_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KAFFJGKMPJC_GETCLASSID_OFFSET))(this);
	}

	::System::Boolean HHJBODNPFCJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KAFFJGKMPJC_HHJBODNPFCJ_OFFSET))(this);
	}

	::System::Boolean PPIJGJCACNO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KAFFJGKMPJC_PPIJGJCACNO_OFFSET))(this);
	}

	static ::KAFFJGKMPJC* GNKOMIEMKDG()
	{
		return ((::KAFFJGKMPJC*(*)())((::PBYTE)hIl2Cpp + KAFFJGKMPJC_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KAFFJGKMPJC_DIOHMLKHOHL_OFFSET))(this);
	}
};
