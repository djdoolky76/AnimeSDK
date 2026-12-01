#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EEBGFBABCKC.h"
#include "unitysdk/LLJPPKIGDCN.h"
#include "unitysdk/MoleMole/Config/AbilityTargetting.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HHFJBIHLFKG;
class LODKMMPEDHL;
class MCMCOLAGFFI;
class OGINGNBBIHJ;
class PDANDJNJEIL;
namespace MoleMole::Config { class DynamicFloat; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LFECMNJMAIO_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x15F03FB0)
#define LFECMNJMAIO_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x15F03F20)
#define LFECMNJMAIO_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x15F039B0)
#define LFECMNJMAIO_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x15F03950)
#define LFECMNJMAIO_FROMFLX_OFFSET UNITYSDK_OFFSET(0x15F040C0)
#define LFECMNJMAIO_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x15F04140)
#define LFECMNJMAIO_GPEEIAJLJGH_OFFSET UNITYSDK_OFFSET(0x15F03940)
#define LFECMNJMAIO_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x15F04E90)
#define LFECMNJMAIO_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x15F040B0)
#define LFECMNJMAIO_OIFOOHMPOKJ_OFFSET UNITYSDK_OFFSET(0x15F038A0)
#define LFECMNJMAIO_PFPIAAPBPFL_OFFSET UNITYSDK_OFFSET(0x15F04FF0)
#define LFECMNJMAIO_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x15F04CE0)
#define LFECMNJMAIO__CTOR_OFFSET UNITYSDK_OFFSET(0x15F04CD0)

inline static constexpr unsigned int LFECMNJMAIO_TypeDefinitionIndex = 73091;

class LFECMNJMAIO : public ::LLJPPKIGDCN
{
public:
	::System::String* HAMPIGJLAJF; // 0x20
	::PDANDJNJEIL* GGFGMBKDKAP; // 0x28
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* DEIGDHAHEJJ; // 0x30
	::MoleMole::Config::DynamicFloat* MHMJOJJMNAC; // 0x38
	::MoleMole::Config::AbilityTargetting AGFOIPONPCM; // 0x40
	::System::Boolean HAONNKEHEPL; // 0x44
	::System::Boolean GPBLNEAAOJD; // 0x45

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFECMNJMAIO__CTOR_OFFSET))(this);
	}

	::HHFJBIHLFKG* OIFOOHMPOKJ(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC)
	{
		return ((::HHFJBIHLFKG*(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*))((::PBYTE)hIl2Cpp + LFECMNJMAIO_OIFOOHMPOKJ_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC);
	}

	::EEBGFBABCKC GPEEIAJLJGH()
	{
		return ((::EEBGFBABCKC(*)(::PVOID))((::PBYTE)hIl2Cpp + LFECMNJMAIO_GPEEIAJLJGH_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LFECMNJMAIO_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + LFECMNJMAIO_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::LLJPPKIGDCN* DFKGBHLNJNB()
	{
		return ((::LLJPPKIGDCN*(*)(::PVOID))((::PBYTE)hIl2Cpp + LFECMNJMAIO_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LFECMNJMAIO_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + LFECMNJMAIO_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LFECMNJMAIO_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + LFECMNJMAIO_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::LFECMNJMAIO* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::LFECMNJMAIO*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LFECMNJMAIO_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::LFECMNJMAIO* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::LFECMNJMAIO*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + LFECMNJMAIO_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::HHFJBIHLFKG* PFPIAAPBPFL(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL)
	{
		return ((::HHFJBIHLFKG*(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*))((::PBYTE)hIl2Cpp + LFECMNJMAIO_PFPIAAPBPFL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}
};
