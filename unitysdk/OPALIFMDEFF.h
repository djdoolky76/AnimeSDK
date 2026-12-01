#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FJGDKDODDHD.h"
#include "unitysdk/LLJPPKIGDCN.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HHFJBIHLFKG;
class LODKMMPEDHL;
class MCMCOLAGFFI;
class OGINGNBBIHJ;
namespace MoleMole::Config { class ConfigPosRot; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OPALIFMDEFF_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x15910E30)
#define OPALIFMDEFF_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x15910D90)
#define OPALIFMDEFF_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x159106A0)
#define OPALIFMDEFF_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x15910640)
#define OPALIFMDEFF_FROMFLX_OFFSET UNITYSDK_OFFSET(0x15910F40)
#define OPALIFMDEFF_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x15910FC0)
#define OPALIFMDEFF_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x15912020)
#define OPALIFMDEFF_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x15910F30)
#define OPALIFMDEFF_OIFOOHMPOKJ_OFFSET UNITYSDK_OFFSET(0x159105A0)
#define OPALIFMDEFF_PFPIAAPBPFL_OFFSET UNITYSDK_OFFSET(0x15911DD0)
#define OPALIFMDEFF_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x15911E70)
#define OPALIFMDEFF__CTOR_OFFSET UNITYSDK_OFFSET(0x15911D80)

inline static constexpr unsigned int OPALIFMDEFF_TypeDefinitionIndex = 68413;

class OPALIFMDEFF : public ::LLJPPKIGDCN
{
public:
	::MoleMole::Config::ConfigPosRot* HPEDFPCHEEI; // 0x20
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* MDBLELOKOMA; // 0x28
	::System::String* DCKEFPOPDNF; // 0x30
	::System::String* KJAPBEBFCJD; // 0x38
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* ACHNKCAADKH; // 0x40
	::FJGDKDODDHD EGOEMFMHMEL; // 0x48
	::System::Int32 FKFHCLCOECB; // 0x4C
	::System::Int32 KKDIGCFCCID; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPALIFMDEFF__CTOR_OFFSET))(this);
	}

	::HHFJBIHLFKG* OIFOOHMPOKJ(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC)
	{
		return ((::HHFJBIHLFKG*(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*))((::PBYTE)hIl2Cpp + OPALIFMDEFF_OIFOOHMPOKJ_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OPALIFMDEFF_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + OPALIFMDEFF_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::LLJPPKIGDCN* DFKGBHLNJNB()
	{
		return ((::LLJPPKIGDCN*(*)(::PVOID))((::PBYTE)hIl2Cpp + OPALIFMDEFF_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OPALIFMDEFF_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + OPALIFMDEFF_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::HHFJBIHLFKG* PFPIAAPBPFL(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL)
	{
		return ((::HHFJBIHLFKG*(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*))((::PBYTE)hIl2Cpp + OPALIFMDEFF_PFPIAAPBPFL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OPALIFMDEFF_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + OPALIFMDEFF_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::OPALIFMDEFF* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::OPALIFMDEFF*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OPALIFMDEFF_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::OPALIFMDEFF* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::OPALIFMDEFF*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + OPALIFMDEFF_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
