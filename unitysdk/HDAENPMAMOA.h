#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/MoleMole/Config/MonsterStrengthType.h"
#include "unitysdk/MoleMole/EntityHandle.h"

class BBGBBECMGGA;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HDAENPMAMOA_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x173CAA70)
#define HDAENPMAMOA_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x173CA840)
#define HDAENPMAMOA_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x173CAB00)
#define HDAENPMAMOA_KIPFKNOCIBJ_OFFSET UNITYSDK_OFFSET(0x173CA7E0)
#define HDAENPMAMOA_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x173CA230)
#define HDAENPMAMOA__CCTOR_OFFSET UNITYSDK_OFFSET(0x173CA890)
#define HDAENPMAMOA__CTOR_OFFSET UNITYSDK_OFFSET(0x173CA910)

inline static constexpr unsigned int HDAENPMAMOA_TypeDefinitionIndex = 96775;

class HDAENPMAMOA : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x45; // 0x0
	::BBGBBECMGGA* JIMHFKMIEPM; // 0x48
	::BBGBBECMGGA* DEIOEEMCGFB; // 0x50
	::BBGBBECMGGA* EDNFAEJGDCO; // 0x58
	::MoleMole::EntityHandle OGJEOJEICHK; // 0x60
	::System::Collections::Generic::HashSet_1<::System::UInt32>* AKCFACECGHG; // 0x70
	::BBGBBECMGGA* MNNHLIEJKOD; // 0x78
	::MoleMole::EntityHandle DKALLJHEFIC; // 0x80
	::System::Collections::Generic::Dictionary_2<::MoleMole::Config::MonsterStrengthType, ::System::Int32>* LGGMFANGOFP; // 0x90
	::System::Collections::Generic::HashSet_1<::System::UInt32>* PLILGJJJKHB; // 0x98
	::System::Collections::Generic::List_1<::MoleMole::EntityHandle>* KCPLKPIGBBL; // 0xA0
	::MoleMole::Config::MonsterStrengthType LILKJOIAPAL; // 0xA8
	::System::Boolean HMGHOIENDJD; // 0xAC
	::System::Boolean GLLFDBFDFAO; // 0xAD
	::System::Boolean NJCEHDADHBP; // 0xAE
	::System::Boolean OGDFMCLEMAK; // 0xAF
	::System::Single JFOGFIOOONH; // 0xB0
	::System::Single KBADOJPKILC; // 0xB4
	::System::Boolean CKAKHIGJLDE; // 0xB8
	::System::Boolean PBCJJLHAOLD; // 0xB9
	::System::Boolean CPOPAMEDGGG; // 0xBA
	::System::Boolean OMOBAPCICNK; // 0xBB
	::System::Boolean EIFCBODCHCD; // 0xBC
	::System::Boolean ACDOPNOJHNK; // 0xBD
	::System::Byte _padding0[0x2];
	::System::Int32 PPEJBCGNBCB; // 0xC0
	::System::Int32 ALKJNEHCDAF; // 0xC4
	::System::Single JDFMDHFKBEB; // 0xC8
	::System::Boolean CLIAHNOOLPI; // 0xCC
	::System::Boolean NIDCMFIMOKJ; // 0xCD
	::System::Boolean FEIOHOJDMOL; // 0xCE
	::System::Boolean PCCMAJPEIIN; // 0xCF
	::System::Int32 HNCKJICIBNO; // 0xD0
	::System::Int32 GAPMAHBNNFD; // 0xD4
	::System::Int32 OBAMGIPFGFH; // 0xD8
	::System::Int32 CICDJNDIHLD; // 0xDC
	::System::Int32 OKKOGLECAOK; // 0xE0
	::System::Boolean CNIKIKDNMGP; // 0xE4
	::System::Boolean DHGHHJNMMOH; // 0xE5
	::System::Boolean IOIAFLFHBGB; // 0xE6
	::System::Boolean BEKDNKCLEOA; // 0xE7
	::System::Boolean HEGHEABPOGM; // 0xE8
	::System::Boolean CGNEHCCIMHB; // 0xE9
	::System::Boolean ECBKDLEFKFK; // 0xEA
	::System::Boolean OELNNLKCKCK; // 0xEB
	::System::Int32 OMDNHCHICLA; // 0xEC
	::System::Int32 NHPMIGOCKIC; // 0xF0
	::System::Single LANEJJKEKPJ; // 0xF4
	::System::Single GAIHDCCGPNP; // 0xF8
	::System::Int32 BNHEOABEABH; // 0xFC

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HDAENPMAMOA__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDAENPMAMOA__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDAENPMAMOA_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HDAENPMAMOA_GETCLASSID_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HDAENPMAMOA_DIOHMLKHOHL_OFFSET))(this);
	}

	::System::Void KIPFKNOCIBJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDAENPMAMOA_KIPFKNOCIBJ_OFFSET))(this);
	}

	static ::HDAENPMAMOA* GNKOMIEMKDG()
	{
		return ((::HDAENPMAMOA*(*)())((::PBYTE)hIl2Cpp + HDAENPMAMOA_GNKOMIEMKDG_OFFSET))();
	}
};
