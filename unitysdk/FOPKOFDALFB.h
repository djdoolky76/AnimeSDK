#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LLJPPKIGDCN.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HHFJBIHLFKG;
class LODKMMPEDHL;
class MCMCOLAGFFI;
class OGINGNBBIHJ;
namespace MoleMole::Config { class DynamicFloat; }
namespace MoleMole::Config { class DynamicString; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FOPKOFDALFB_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x151BDC50)
#define FOPKOFDALFB_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x151BDB00)
#define FOPKOFDALFB_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x151BD3D0)
#define FOPKOFDALFB_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x151BD370)
#define FOPKOFDALFB_FROMFLX_OFFSET UNITYSDK_OFFSET(0x151BDD60)
#define FOPKOFDALFB_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x151BDDE0)
#define FOPKOFDALFB_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x151BF390)
#define FOPKOFDALFB_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x151BDD50)
#define FOPKOFDALFB_OIFOOHMPOKJ_OFFSET UNITYSDK_OFFSET(0x151BD2D0)
#define FOPKOFDALFB_PFPIAAPBPFL_OFFSET UNITYSDK_OFFSET(0x151BF4F0)
#define FOPKOFDALFB_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x151BF590)
#define FOPKOFDALFB__CTOR_OFFSET UNITYSDK_OFFSET(0x151BF380)

inline static constexpr unsigned int FOPKOFDALFB_TypeDefinitionIndex = 88670;

class FOPKOFDALFB : public ::LLJPPKIGDCN
{
public:
	::MoleMole::Config::DynamicString* DEDINDLJLMM; // 0x20
	::MoleMole::Config::DynamicFloat* CNFILBMFANM; // 0x28
	::MoleMole::Config::DynamicString* KAIKBJKKHMF; // 0x30
	::MoleMole::Config::DynamicString* LDHBKEANECB; // 0x38
	::MoleMole::Config::DynamicFloat* NHMNKJDMFEN; // 0x40
	::MoleMole::Config::DynamicString* COJECENOCKF; // 0x48
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* GIFLDIHBLCC; // 0x50
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* NHBPPNBFKHH; // 0x58
	::MoleMole::Config::DynamicString* PIKKKCDIHBC; // 0x60
	::MoleMole::Config::DynamicFloat* GBCJBIFGLOI; // 0x68
	::MoleMole::Config::DynamicString* NODKAMDMMKJ; // 0x70
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* MGOFCOEFHHN; // 0x78
	::MoleMole::Config::DynamicFloat* INBHNCHMHGO; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOPKOFDALFB__CTOR_OFFSET))(this);
	}

	::HHFJBIHLFKG* OIFOOHMPOKJ(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC)
	{
		return ((::HHFJBIHLFKG*(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*))((::PBYTE)hIl2Cpp + FOPKOFDALFB_OIFOOHMPOKJ_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FOPKOFDALFB_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + FOPKOFDALFB_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::LLJPPKIGDCN* DFKGBHLNJNB()
	{
		return ((::LLJPPKIGDCN*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOPKOFDALFB_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FOPKOFDALFB_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + FOPKOFDALFB_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::FOPKOFDALFB* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::FOPKOFDALFB*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + FOPKOFDALFB_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FOPKOFDALFB_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::HHFJBIHLFKG* PFPIAAPBPFL(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL)
	{
		return ((::HHFJBIHLFKG*(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*))((::PBYTE)hIl2Cpp + FOPKOFDALFB_PFPIAAPBPFL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + FOPKOFDALFB_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::FOPKOFDALFB* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::FOPKOFDALFB*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FOPKOFDALFB_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
