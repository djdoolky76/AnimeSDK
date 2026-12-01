#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/MoleMole/Config/CharacterAliveState.h"

class BBGBBECMGGA;
class FPFBCOMELAB;
class JDKDNMPFHFN;
namespace MoleMole { class CharacterScriptConfig; }
namespace System { class Action; }

#define OBLFMFJJPDC_CBKLEJCBEGL_OFFSET UNITYSDK_OFFSET(0x1502CFD0)
#define OBLFMFJJPDC_CPPMMLAKEIJ_OFFSET UNITYSDK_OFFSET(0x1502CFC0)
#define OBLFMFJJPDC_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x1502D250)
#define OBLFMFJJPDC_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x1502C080)
#define OBLFMFJJPDC_GKFOJMLLNNI_OFFSET UNITYSDK_OFFSET(0x1502C1E0)
#define OBLFMFJJPDC_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x1502C160)
#define OBLFMFJJPDC_IJJGHBMJMIA_OFFSET UNITYSDK_OFFSET(0x1502D2E0)
#define OBLFMFJJPDC_JLHGNBCHPDF_OFFSET UNITYSDK_OFFSET(0x1502D400)
#define OBLFMFJJPDC_OHGOAMLFCOM_OFFSET UNITYSDK_OFFSET(0x1502D330)
#define OBLFMFJJPDC_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x1502BE30)
#define OBLFMFJJPDC__CCTOR_OFFSET UNITYSDK_OFFSET(0x1502C0D0)
#define OBLFMFJJPDC__CTOR_OFFSET UNITYSDK_OFFSET(0x1502C150)

inline static constexpr unsigned int OBLFMFJJPDC_TypeDefinitionIndex = 77951;

class OBLFMFJJPDC : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x16; // 0x0
	::BBGBBECMGGA* CMNINKCAEBE; // 0x48
	::System::Action* BPNLNGODOEM; // 0x50
	::BBGBBECMGGA* KPCJKBKJBBN; // 0x58
	::JDKDNMPFHFN* JMMIBHNKEDI; // 0x60
	::BBGBBECMGGA* BEKKMMFLODC; // 0x68
	::BBGBBECMGGA* PLBDCBFGOAB; // 0x70
	::FPFBCOMELAB* EEBPNBPIFOM; // 0x78
	::System::Action* CIIEFEDMGEL; // 0x80
	::System::Single EIBLEPJIIPL; // 0x88
	::System::UInt32 LGILGIAIKFF; // 0x8C
	::System::Single BMMGABLBABA; // 0x90
	::System::Int32 DALFGBMELLE; // 0x94
	::System::Int32 DDFLLFLEKCP; // 0x98
	::System::Single EINCPHFCPLI; // 0x9C
	::System::Boolean CMDFELPCGMK; // 0xA0
	::System::Boolean KPLDNOPBODP; // 0xA1
	::System::Boolean IMFBLENHEEN; // 0xA2
	::System::Boolean CDJBEJOMOOJ; // 0xA3
	::MoleMole::Config::CharacterAliveState AMKFLEBNBKJ; // 0xA4
	::System::Boolean KFCDKCDLLIP; // 0xA8
	::System::Boolean FBEILAFECON; // 0xA9

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OBLFMFJJPDC__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBLFMFJJPDC__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBLFMFJJPDC_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OBLFMFJJPDC_GETCLASSID_OFFSET))(this);
	}

	static ::OBLFMFJJPDC* GNKOMIEMKDG()
	{
		return ((::OBLFMFJJPDC*(*)())((::PBYTE)hIl2Cpp + OBLFMFJJPDC_GNKOMIEMKDG_OFFSET))();
	}

	::System::Void GKFOJMLLNNI(::MoleMole::Config::CharacterAliveState HNKPIJBBEMN, ::System::Boolean NCOHHPDNKHE, ::System::Boolean KCBIGPOPMEG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::CharacterAliveState, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + OBLFMFJJPDC_GKFOJMLLNNI_OFFSET))(this, HNKPIJBBEMN, NCOHHPDNKHE, KCBIGPOPMEG);
	}

	::MoleMole::Config::CharacterAliveState CPPMMLAKEIJ()
	{
		return ((::MoleMole::Config::CharacterAliveState(*)(::PVOID))((::PBYTE)hIl2Cpp + OBLFMFJJPDC_CPPMMLAKEIJ_OFFSET))(this);
	}

	::System::Void CBKLEJCBEGL(::MoleMole::CharacterScriptConfig* BDCCOAMDOLB, ::System::Boolean HGBBKNIMCBC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::CharacterScriptConfig*, ::System::Boolean))((::PBYTE)hIl2Cpp + OBLFMFJJPDC_CBKLEJCBEGL_OFFSET))(this, BDCCOAMDOLB, HGBBKNIMCBC);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OBLFMFJJPDC_DIOHMLKHOHL_OFFSET))(this);
	}

	::System::Void IJJGHBMJMIA(::MoleMole::Config::CharacterAliveState HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::CharacterAliveState))((::PBYTE)hIl2Cpp + OBLFMFJJPDC_IJJGHBMJMIA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Single OHGOAMLFCOM()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + OBLFMFJJPDC_OHGOAMLFCOM_OFFSET))(this);
	}

	::System::Void JLHGNBCHPDF(::MoleMole::Config::CharacterAliveState HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::CharacterAliveState))((::PBYTE)hIl2Cpp + OBLFMFJJPDC_JLHGNBCHPDF_OFFSET))(this, HNKPIJBBEMN);
	}
};
