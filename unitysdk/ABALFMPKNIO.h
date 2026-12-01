#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EEBGFBABCKC.h"
#include "unitysdk/FAOLDPPNFCO.h"
#include "unitysdk/LLJPPKIGDCN.h"
#include "unitysdk/MIABALAPLFG.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HHFJBIHLFKG;
class LODKMMPEDHL;
class OGINGNBBIHJ;
namespace MoleMole::Config { class ConfigPosRot; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define ABALFMPKNIO_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x164DAAB0)
#define ABALFMPKNIO_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x164DAA10)
#define ABALFMPKNIO_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x164DA0C0)
#define ABALFMPKNIO_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x164DA060)
#define ABALFMPKNIO_FROMFLX_OFFSET UNITYSDK_OFFSET(0x164DABC0)
#define ABALFMPKNIO_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x164DAC40)
#define ABALFMPKNIO_GPEEIAJLJGH_OFFSET UNITYSDK_OFFSET(0x164DA050)
#define ABALFMPKNIO_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x164DCD00)
#define ABALFMPKNIO_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x164DABB0)
#define ABALFMPKNIO_OIFOOHMPOKJ_OFFSET UNITYSDK_OFFSET(0x164D9FB0)
#define ABALFMPKNIO_PFPIAAPBPFL_OFFSET UNITYSDK_OFFSET(0x164DCC60)
#define ABALFMPKNIO_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x164DCE60)
#define ABALFMPKNIO__CTOR_OFFSET UNITYSDK_OFFSET(0x164DCC50)

inline static constexpr unsigned int ABALFMPKNIO_TypeDefinitionIndex = 61894;

class ABALFMPKNIO : public ::LLJPPKIGDCN
{
public:
	::System::String* BJCABKGLNNP; // 0x20
	::MoleMole::Config::ConfigPosRot* COAEDLIAGJE; // 0x28
	::MoleMole::Config::ConfigPosRot* NGMBFONDECL; // 0x30
	::System::String* LOFJHKELIFH; // 0x38
	::MoleMole::Config::ConfigPosRot* CGGAHBLKJPA; // 0x40
	::System::Single NMAEADCLIAA; // 0x48
	::FAOLDPPNFCO OEPPMNBPOII; // 0x4C
	::System::Single BIJLGLLKLKH; // 0x50
	::System::Single CIKEAGMCADG; // 0x54
	::System::Single GIOGPDMOPOO; // 0x58
	::System::Single FJCHECBFOIC; // 0x5C
	::System::Single NBIAMKBNFKL; // 0x60
	::System::Single CMCHAOEFDAB; // 0x64
	::System::Boolean ICNGGBEBFFM; // 0x68
	::System::Byte _padding0[0x3];
	::System::Single ECFGPMFJECF; // 0x6C
	::MIABALAPLFG OPFAGOGCLOM; // 0x70
	::System::Single FLBEHONBCJN; // 0x74
	::System::Single LDADEEMHEEP; // 0x78
	::System::Single KEILIKAHKGD; // 0x7C
	::System::Single MPKOMENOOID; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABALFMPKNIO__CTOR_OFFSET))(this);
	}

	::HHFJBIHLFKG* OIFOOHMPOKJ(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC)
	{
		return ((::HHFJBIHLFKG*(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*))((::PBYTE)hIl2Cpp + ABALFMPKNIO_OIFOOHMPOKJ_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC);
	}

	::EEBGFBABCKC GPEEIAJLJGH()
	{
		return ((::EEBGFBABCKC(*)(::PVOID))((::PBYTE)hIl2Cpp + ABALFMPKNIO_GPEEIAJLJGH_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + ABALFMPKNIO_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + ABALFMPKNIO_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::LLJPPKIGDCN* DFKGBHLNJNB()
	{
		return ((::LLJPPKIGDCN*(*)(::PVOID))((::PBYTE)hIl2Cpp + ABALFMPKNIO_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ABALFMPKNIO_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + ABALFMPKNIO_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + ABALFMPKNIO_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::HHFJBIHLFKG* PFPIAAPBPFL(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL)
	{
		return ((::HHFJBIHLFKG*(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*))((::PBYTE)hIl2Cpp + ABALFMPKNIO_PFPIAAPBPFL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	static ::ABALFMPKNIO* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::ABALFMPKNIO*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + ABALFMPKNIO_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + ABALFMPKNIO_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::ABALFMPKNIO* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::ABALFMPKNIO*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + ABALFMPKNIO_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
