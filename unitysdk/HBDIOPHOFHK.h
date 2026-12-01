#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CNJAOFNOGGC_AKBPACNCDLP.h"
#include "unitysdk/LEHPAKNNEOC_MAMEJEOBCEJ.h"
#include "unitysdk/MoleMole/Config/BaseProperty.h"
#include "unitysdk/MoleMole/UIInLevelMonsterHudWidgetChildWindowController_HudFlag.h"
#include "unitysdk/System/Object.h"

class EEFOJGKFECE;
class FGMEMAHOLPB;
class GGLDKGEFLGJ;
class ODOCOHDEKDM;
namespace MoleMole { class CharacterScriptConfig; }
namespace System { class String; }

#define HBDIOPHOFHK_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x11737170)
#define HBDIOPHOFHK_BHPAMEEDMEO_OFFSET UNITYSDK_OFFSET(0x11736BF0)
#define HBDIOPHOFHK_BONALMPKBIM_OFFSET UNITYSDK_OFFSET(0x117374E0)
#define HBDIOPHOFHK_CAOCMBMJAHL_OFFSET UNITYSDK_OFFSET(0x11737570)
#define HBDIOPHOFHK_CDKOIKBEJDD_OFFSET UNITYSDK_OFFSET(0x11736950)
#define HBDIOPHOFHK_CLLLKNDAFLP_OFFSET UNITYSDK_OFFSET(0x11737710)
#define HBDIOPHOFHK_EGNOLOPBIEH_OFFSET UNITYSDK_OFFSET(0x11737C60)
#define HBDIOPHOFHK_FBHDGMFHIAK_OFFSET UNITYSDK_OFFSET(0x117362B0)
#define HBDIOPHOFHK_FBKEBMLGEBK_OFFSET UNITYSDK_OFFSET(0x11737CB0)
#define HBDIOPHOFHK_FCMCLKFPOMO_OFFSET UNITYSDK_OFFSET(0x11737120)
#define HBDIOPHOFHK_FJOKOBEOAEI_1_OFFSET UNITYSDK_OFFSET(0x11737A90)
#define HBDIOPHOFHK_FJOKOBEOAEI_OFFSET UNITYSDK_OFFSET(0x11736230)
#define HBDIOPHOFHK_FNFKGNAPFFI_OFFSET UNITYSDK_OFFSET(0x11736E70)
#define HBDIOPHOFHK_GBMCFCHHOAA_OFFSET UNITYSDK_OFFSET(0x11735D50)
#define HBDIOPHOFHK_ICEEKKCBNMM_OFFSET UNITYSDK_OFFSET(0x11737220)
#define HBDIOPHOFHK_ICJLNELKDHG_OFFSET UNITYSDK_OFFSET(0x11735C80)
#define HBDIOPHOFHK_KBCOAJPJAFF_OFFSET UNITYSDK_OFFSET(0x11736DF0)
#define HBDIOPHOFHK_KBGALCMODDJ_OFFSET UNITYSDK_OFFSET(0x11737BA0)
#define HBDIOPHOFHK_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x11735920)
#define HBDIOPHOFHK_KIEMPAOPOEL_OFFSET UNITYSDK_OFFSET(0x11735960)
#define HBDIOPHOFHK_LDHJGDJBOJE_OFFSET UNITYSDK_OFFSET(0x11736C90)
#define HBDIOPHOFHK_LKEINCMGLAI_OFFSET UNITYSDK_OFFSET(0x11736D50)
#define HBDIOPHOFHK_MNDHNFKCFKF_OFFSET UNITYSDK_OFFSET(0x11735B70)
#define HBDIOPHOFHK_NBKJJDCPCPM_OFFSET UNITYSDK_OFFSET(0x11737610)
#define HBDIOPHOFHK_NGLGJLGLAGP_OFFSET UNITYSDK_OFFSET(0x11737A50)
#define HBDIOPHOFHK_OEPNDLJDBBD_OFFSET UNITYSDK_OFFSET(0x11737A40)
#define HBDIOPHOFHK_OKAJLMPEDPB_OFFSET UNITYSDK_OFFSET(0x11737B50)
#define HBDIOPHOFHK_ONFIGHTER_PROPERTYVALUECHANGED_OFFSET UNITYSDK_OFFSET(0x11735AC0)
#define HBDIOPHOFHK_PFNHGPFCJCD_1_OFFSET UNITYSDK_OFFSET(0x11736F90)
#define HBDIOPHOFHK_PFNHGPFCJCD_OFFSET UNITYSDK_OFFSET(0x11736C40)
#define HBDIOPHOFHK__CTOR_OFFSET UNITYSDK_OFFSET(0x11735880)

inline static constexpr unsigned int HBDIOPHOFHK_TypeDefinitionIndex = 54450;

class HBDIOPHOFHK : public ::System::Object
{
public:
	::ODOCOHDEKDM* GMGJGKCMOKM; // 0x10
	::EEFOJGKFECE* NHNMCFLEMLL; // 0x18
	::FGMEMAHOLPB* ODALAJNPEPM; // 0x20
	::MoleMole::CharacterScriptConfig* NCNAGBABOPG; // 0x28
	::System::Double PCIEFHNCKEK; // 0x30
	::System::Single BKKKDBGBJFJ; // 0x38
	::System::Boolean MAFOLIABPLE; // 0x3C
	::System::Boolean KLJJCIEDMII; // 0x3D
	::System::Byte _padding0[0x2];
	::System::Single GGNOEGANGGL; // 0x40
	::LEHPAKNNEOC_MAMEJEOBCEJ EJGLFDJCMIN; // 0x44
	::System::UInt32 ALCEMNFIADG; // 0x54
	::MoleMole::UIInLevelMonsterHudWidgetChildWindowController_HudFlag OLFEFAJAPFB; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBDIOPHOFHK__CTOR_OFFSET))(this);
	}

	::System::Void OnFighter_PropertyValueChanged(::System::UInt32 LIEMLMEHPGI, ::MoleMole::Config::BaseProperty EDLHIBBHHIK, ::System::String* NAIKKEBNDFI, ::System::Double PCHAJFOIPAG, ::System::Double MBEGGHCLOND)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::MoleMole::Config::BaseProperty, ::System::String*, ::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + HBDIOPHOFHK_ONFIGHTER_PROPERTYVALUECHANGED_OFFSET))(this, LIEMLMEHPGI, EDLHIBBHHIK, NAIKKEBNDFI, PCHAJFOIPAG, MBEGGHCLOND);
	}

	::System::Void ICJLNELKDHG(::System::UInt32 HJCGMCBJIIM, ::System::Boolean FPBCAOOGCDO, ::System::Boolean BJFOHGBNOHP, ::System::Boolean EMLNBNHOPPD)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + HBDIOPHOFHK_ICJLNELKDHG_OFFSET))(this, HJCGMCBJIIM, FPBCAOOGCDO, BJFOHGBNOHP, EMLNBNHOPPD);
	}

	::System::Void FBHDGMFHIAK(::System::Single ENIMNEAAHJB, ::System::Single NNOHHBJEBKK, ::System::Boolean KFJEFBABCOL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + HBDIOPHOFHK_FBHDGMFHIAK_OFFSET))(this, ENIMNEAAHJB, NNOHHBJEBKK, KFJEFBABCOL);
	}

	::System::Void KIEMPAOPOEL(::System::Boolean BJFOHGBNOHP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HBDIOPHOFHK_KIEMPAOPOEL_OFFSET))(this, BJFOHGBNOHP);
	}

	::System::Void KBCOAJPJAFF(::CNJAOFNOGGC_AKBPACNCDLP EGBGDENPMCI)
	{
		return ((::System::Void(*)(::PVOID, ::CNJAOFNOGGC_AKBPACNCDLP))((::PBYTE)hIl2Cpp + HBDIOPHOFHK_KBCOAJPJAFF_OFFSET))(this, EGBGDENPMCI);
	}

	::System::Void LKEINCMGLAI(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HBDIOPHOFHK_LKEINCMGLAI_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean PFNHGPFCJCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HBDIOPHOFHK_PFNHGPFCJCD_OFFSET))(this);
	}

	::System::Boolean FCMCLKFPOMO(::MoleMole::UIInLevelMonsterHudWidgetChildWindowController_HudFlag GCCAJHJKKJI)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIInLevelMonsterHudWidgetChildWindowController_HudFlag))((::PBYTE)hIl2Cpp + HBDIOPHOFHK_FCMCLKFPOMO_OFFSET))(this, GCCAJHJKKJI);
	}

	::System::Boolean CDKOIKBEJDD(::MoleMole::UIInLevelMonsterHudWidgetChildWindowController_HudFlag GCCAJHJKKJI)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIInLevelMonsterHudWidgetChildWindowController_HudFlag))((::PBYTE)hIl2Cpp + HBDIOPHOFHK_CDKOIKBEJDD_OFFSET))(this, GCCAJHJKKJI);
	}

	::System::Void APNOPDLLKKA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBDIOPHOFHK_APNOPDLLKKA_OFFSET))(this);
	}

	::System::Void ICEEKKCBNMM(::FGMEMAHOLPB* PMHKDDDGCOF)
	{
		return ((::System::Void(*)(::PVOID, ::FGMEMAHOLPB*))((::PBYTE)hIl2Cpp + HBDIOPHOFHK_ICEEKKCBNMM_OFFSET))(this, PMHKDDDGCOF);
	}

	::System::Void GBMCFCHHOAA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBDIOPHOFHK_GBMCFCHHOAA_OFFSET))(this);
	}

	::System::Boolean BHPAMEEDMEO(::MoleMole::UIInLevelMonsterHudWidgetChildWindowController_HudFlag GCCAJHJKKJI)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIInLevelMonsterHudWidgetChildWindowController_HudFlag))((::PBYTE)hIl2Cpp + HBDIOPHOFHK_BHPAMEEDMEO_OFFSET))(this, GCCAJHJKKJI);
	}

	::System::Void LDHJGDJBOJE(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HBDIOPHOFHK_LDHJGDJBOJE_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void FJOKOBEOAEI(::CNJAOFNOGGC_AKBPACNCDLP EGBGDENPMCI, ::System::Single JOOOCLLJOKB)
	{
		return ((::System::Void(*)(::PVOID, ::CNJAOFNOGGC_AKBPACNCDLP, ::System::Single))((::PBYTE)hIl2Cpp + HBDIOPHOFHK_FJOKOBEOAEI_OFFSET))(this, EGBGDENPMCI, JOOOCLLJOKB);
	}

	::System::Boolean PFNHGPFCJCD_1(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HBDIOPHOFHK_PFNHGPFCJCD_1_OFFSET))(this, HJCGMCBJIIM);
	}

	static ::System::Void CAOCMBMJAHL(::HBDIOPHOFHK* OHGGEFKPFAG)
	{
		return ((::System::Void(*)(::HBDIOPHOFHK*))((::PBYTE)hIl2Cpp + HBDIOPHOFHK_CAOCMBMJAHL_OFFSET))(OHGGEFKPFAG);
	}

	::System::Void CLLLKNDAFLP(::System::UInt32 BCBJPOIBIGD, ::MoleMole::Config::BaseProperty PJFKNDEJPGA, ::System::String* NAIKKEBNDFI, ::System::Single PCHAJFOIPAG, ::System::Single MBEGGHCLOND)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::MoleMole::Config::BaseProperty, ::System::String*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + HBDIOPHOFHK_CLLLKNDAFLP_OFFSET))(this, BCBJPOIBIGD, PJFKNDEJPGA, NAIKKEBNDFI, PCHAJFOIPAG, MBEGGHCLOND);
	}

	::System::Void FNFKGNAPFFI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBDIOPHOFHK_FNFKGNAPFFI_OFFSET))(this);
	}

	::System::Void NBKJJDCPCPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBDIOPHOFHK_NBKJJDCPCPM_OFFSET))(this);
	}

	::LEHPAKNNEOC_MAMEJEOBCEJ OEPNDLJDBBD()
	{
		return ((::LEHPAKNNEOC_MAMEJEOBCEJ(*)(::PVOID))((::PBYTE)hIl2Cpp + HBDIOPHOFHK_OEPNDLJDBBD_OFFSET))(this);
	}

	::System::UInt32 NGLGJLGLAGP()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HBDIOPHOFHK_NGLGJLGLAGP_OFFSET))(this);
	}

	::System::Void BONALMPKBIM(::MoleMole::UIInLevelMonsterHudWidgetChildWindowController_HudFlag GCCAJHJKKJI)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIInLevelMonsterHudWidgetChildWindowController_HudFlag))((::PBYTE)hIl2Cpp + HBDIOPHOFHK_BONALMPKBIM_OFFSET))(this, GCCAJHJKKJI);
	}

	::System::Void FJOKOBEOAEI_1(::GGLDKGEFLGJ* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::GGLDKGEFLGJ*))((::PBYTE)hIl2Cpp + HBDIOPHOFHK_FJOKOBEOAEI_1_OFFSET))(this, CKIBKCOOHPF);
	}

	::System::Void OKAJLMPEDPB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBDIOPHOFHK_OKAJLMPEDPB_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBDIOPHOFHK_KBMCCJFGBFI_OFFSET))(this);
	}

	::System::Void KBGALCMODDJ(::System::Single JAKHILIFCGP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HBDIOPHOFHK_KBGALCMODDJ_OFFSET))(this, JAKHILIFCGP);
	}

	::System::Void EGNOLOPBIEH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBDIOPHOFHK_EGNOLOPBIEH_OFFSET))(this);
	}

	::System::Void FBKEBMLGEBK(::LEHPAKNNEOC_MAMEJEOBCEJ HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::LEHPAKNNEOC_MAMEJEOBCEJ))((::PBYTE)hIl2Cpp + HBDIOPHOFHK_FBKEBMLGEBK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void MNDHNFKCFKF(::System::UInt32 BCBJPOIBIGD, ::MoleMole::Config::BaseProperty PJFKNDEJPGA, ::System::String* NAIKKEBNDFI, ::System::Double PCHAJFOIPAG, ::System::Double MBEGGHCLOND)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::MoleMole::Config::BaseProperty, ::System::String*, ::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + HBDIOPHOFHK_MNDHNFKCFKF_OFFSET))(this, BCBJPOIBIGD, PJFKNDEJPGA, NAIKKEBNDFI, PCHAJFOIPAG, MBEGGHCLOND);
	}
};
