#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EEBGFBABCKC.h"
#include "unitysdk/LLJPPKIGDCN.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class BFKCALMJCOM;
class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HHFJBIHLFKG;
class LODKMMPEDHL;
class OGINGNBBIHJ;
namespace MoleMole::Config { class ConfigPosRot; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MHHJGLPBEDG_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x13DD9C50)
#define MHHJGLPBEDG_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x13DD9B20)
#define MHHJGLPBEDG_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x13DD93A0)
#define MHHJGLPBEDG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x13DD9340)
#define MHHJGLPBEDG_FROMFLX_OFFSET UNITYSDK_OFFSET(0x13DD9D60)
#define MHHJGLPBEDG_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x13DD9DE0)
#define MHHJGLPBEDG_GPEEIAJLJGH_OFFSET UNITYSDK_OFFSET(0x13DD9330)
#define MHHJGLPBEDG_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x13DDB390)
#define MHHJGLPBEDG_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x13DD9D50)
#define MHHJGLPBEDG_OIFOOHMPOKJ_OFFSET UNITYSDK_OFFSET(0x13DD9290)
#define MHHJGLPBEDG_PFPIAAPBPFL_OFFSET UNITYSDK_OFFSET(0x13DDB6A0)
#define MHHJGLPBEDG_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x13DDB4F0)
#define MHHJGLPBEDG__CTOR_OFFSET UNITYSDK_OFFSET(0x13DDB380)

inline static constexpr unsigned int MHHJGLPBEDG_TypeDefinitionIndex = 68758;

class MHHJGLPBEDG : public ::LLJPPKIGDCN
{
public:
	::System::String* LDKECCDIEOD; // 0x20
	::System::String* DEPIHOPKEAC; // 0x28
	::MoleMole::Config::ConfigPosRot* ODAEPOEOBKI; // 0x30
	::System::String* GPBJNMIHMJD; // 0x38
	::System::Collections::Generic::List_1<::System::String*>* CDNDPIJEPBC; // 0x40
	::System::String* GABKENGCCGP; // 0x48
	::System::Collections::Generic::List_1<::System::String*>* IMOFPFIGNJK; // 0x50
	::System::String* OEFDAPPABLI; // 0x58
	::System::Collections::Generic::List_1<::BFKCALMJCOM*>* MOBIANKFBEP; // 0x60
	::System::String* DDAFOEJLMAE; // 0x68
	::System::String* PDGLNDKOJFG; // 0x70
	::System::String* DIEMNPLMOMF; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHHJGLPBEDG__CTOR_OFFSET))(this);
	}

	::HHFJBIHLFKG* OIFOOHMPOKJ(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC)
	{
		return ((::HHFJBIHLFKG*(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*))((::PBYTE)hIl2Cpp + MHHJGLPBEDG_OIFOOHMPOKJ_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC);
	}

	::EEBGFBABCKC GPEEIAJLJGH()
	{
		return ((::EEBGFBABCKC(*)(::PVOID))((::PBYTE)hIl2Cpp + MHHJGLPBEDG_GPEEIAJLJGH_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MHHJGLPBEDG_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MHHJGLPBEDG_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::LLJPPKIGDCN* DFKGBHLNJNB()
	{
		return ((::LLJPPKIGDCN*(*)(::PVOID))((::PBYTE)hIl2Cpp + MHHJGLPBEDG_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MHHJGLPBEDG_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MHHJGLPBEDG_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::MHHJGLPBEDG* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::MHHJGLPBEDG*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MHHJGLPBEDG_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::MHHJGLPBEDG* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::MHHJGLPBEDG*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MHHJGLPBEDG_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::HHFJBIHLFKG* PFPIAAPBPFL(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL)
	{
		return ((::HHFJBIHLFKG*(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*))((::PBYTE)hIl2Cpp + MHHJGLPBEDG_PFPIAAPBPFL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MHHJGLPBEDG_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MHHJGLPBEDG_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
