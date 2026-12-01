#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LLJPPKIGDCN.h"
#include "unitysdk/MoleMole/Config/ValueCompareType.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HHFJBIHLFKG;
class LODKMMPEDHL;
class MCMCOLAGFFI;
class OGINGNBBIHJ;
namespace MoleMole::Config { class DynamicFloat; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ODNBODCCHDH_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x18A7AF80)
#define ODNBODCCHDH_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x18A7AF00)
#define ODNBODCCHDH_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x18A7AB00)
#define ODNBODCCHDH_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x18A7AAA0)
#define ODNBODCCHDH_FROMFLX_OFFSET UNITYSDK_OFFSET(0x18A7B090)
#define ODNBODCCHDH_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x18A7B110)
#define ODNBODCCHDH_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x18A7B8E0)
#define ODNBODCCHDH_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x18A7B080)
#define ODNBODCCHDH_OIFOOHMPOKJ_OFFSET UNITYSDK_OFFSET(0x18A7AA00)
#define ODNBODCCHDH_PFPIAAPBPFL_OFFSET UNITYSDK_OFFSET(0x18A7BA40)
#define ODNBODCCHDH_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x18A7BAE0)
#define ODNBODCCHDH__CTOR_OFFSET UNITYSDK_OFFSET(0x18A7B8D0)

inline static constexpr unsigned int ODNBODCCHDH_TypeDefinitionIndex = 91744;

class ODNBODCCHDH : public ::LLJPPKIGDCN
{
public:
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* PGGEGNLPAKH; // 0x20
	::System::String* ICGOLPILDEH; // 0x28
	::MoleMole::Config::DynamicFloat* MCIJGHDNKFH; // 0x30
	::System::Boolean OBDGLPHIHNH; // 0x38
	::System::Byte _padding0[0x3];
	::MoleMole::Config::ValueCompareType HFEJKJMHHHM; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODNBODCCHDH__CTOR_OFFSET))(this);
	}

	::HHFJBIHLFKG* OIFOOHMPOKJ(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC)
	{
		return ((::HHFJBIHLFKG*(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*))((::PBYTE)hIl2Cpp + ODNBODCCHDH_OIFOOHMPOKJ_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + ODNBODCCHDH_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + ODNBODCCHDH_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::LLJPPKIGDCN* DFKGBHLNJNB()
	{
		return ((::LLJPPKIGDCN*(*)(::PVOID))((::PBYTE)hIl2Cpp + ODNBODCCHDH_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ODNBODCCHDH_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + ODNBODCCHDH_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + ODNBODCCHDH_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::ODNBODCCHDH* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::ODNBODCCHDH*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + ODNBODCCHDH_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::HHFJBIHLFKG* PFPIAAPBPFL(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL)
	{
		return ((::HHFJBIHLFKG*(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*))((::PBYTE)hIl2Cpp + ODNBODCCHDH_PFPIAAPBPFL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	static ::ODNBODCCHDH* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::ODNBODCCHDH*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + ODNBODCCHDH_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + ODNBODCCHDH_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
