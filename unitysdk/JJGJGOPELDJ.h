#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BPDDLHPDKKN.h"
#include "unitysdk/LLJPPKIGDCN.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HHFJBIHLFKG;
class HOIFMLPFFMC;
class LODKMMPEDHL;
class OGINGNBBIHJ;
namespace MoleMole::Config { class DynamicFloat; }
namespace MoleMole::Config { class DynamicInt; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JJGJGOPELDJ_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x165CCE60)
#define JJGJGOPELDJ_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x165CCD80)
#define JJGJGOPELDJ_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x165CC780)
#define JJGJGOPELDJ_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x165CC720)
#define JJGJGOPELDJ_FROMFLX_OFFSET UNITYSDK_OFFSET(0x165CCF70)
#define JJGJGOPELDJ_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x165CCFF0)
#define JJGJGOPELDJ_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x165CE120)
#define JJGJGOPELDJ_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x165CCF60)
#define JJGJGOPELDJ_OIFOOHMPOKJ_OFFSET UNITYSDK_OFFSET(0x165CC680)
#define JJGJGOPELDJ_PFPIAAPBPFL_OFFSET UNITYSDK_OFFSET(0x165CE280)
#define JJGJGOPELDJ_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x165CDF70)
#define JJGJGOPELDJ__CTOR_OFFSET UNITYSDK_OFFSET(0x165CDF00)

inline static constexpr unsigned int JJGJGOPELDJ_TypeDefinitionIndex = 44227;

class JJGJGOPELDJ : public ::LLJPPKIGDCN
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* FEGKAOIPODB; // 0x20
	::MoleMole::Config::DynamicInt* IOANGFLKLDD; // 0x28
	::Il2CppArray<::HOIFMLPFFMC*>* EAEBGACOCOI; // 0x30
	::MoleMole::Config::DynamicInt* GLIBDFLPBFK; // 0x38
	::MoleMole::Config::DynamicInt* BHIKLOGOJPK; // 0x40
	::MoleMole::Config::DynamicFloat* HFAAFHNHJEF; // 0x48
	::System::String* KNAFMPJNOPD; // 0x50
	::System::Collections::Generic::List_1<::System::String*>* KFCFBOFDLDL; // 0x58
	::BPDDLHPDKKN BOHJEICENBH; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJGJGOPELDJ__CTOR_OFFSET))(this);
	}

	::HHFJBIHLFKG* OIFOOHMPOKJ(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC)
	{
		return ((::HHFJBIHLFKG*(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*))((::PBYTE)hIl2Cpp + JJGJGOPELDJ_OIFOOHMPOKJ_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JJGJGOPELDJ_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + JJGJGOPELDJ_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::LLJPPKIGDCN* DFKGBHLNJNB()
	{
		return ((::LLJPPKIGDCN*(*)(::PVOID))((::PBYTE)hIl2Cpp + JJGJGOPELDJ_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JJGJGOPELDJ_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + JJGJGOPELDJ_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + JJGJGOPELDJ_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::JJGJGOPELDJ* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::JJGJGOPELDJ*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JJGJGOPELDJ_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JJGJGOPELDJ_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::JJGJGOPELDJ* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::JJGJGOPELDJ*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + JJGJGOPELDJ_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::HHFJBIHLFKG* PFPIAAPBPFL(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL)
	{
		return ((::HHFJBIHLFKG*(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*))((::PBYTE)hIl2Cpp + JJGJGOPELDJ_PFPIAAPBPFL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}
};
