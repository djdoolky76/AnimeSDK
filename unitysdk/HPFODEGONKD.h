#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LLJPPKIGDCN.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HHFJBIHLFKG;
class HOIFMLPFFMC;
class LODKMMPEDHL;
class MCMCOLAGFFI;
class OGINGNBBIHJ;
namespace MoleMole::Config { class DynamicFloat; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HPFODEGONKD_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x15CB3A30)
#define HPFODEGONKD_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x15CB3950)
#define HPFODEGONKD_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x15CB3390)
#define HPFODEGONKD_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x15CB3330)
#define HPFODEGONKD_FROMFLX_OFFSET UNITYSDK_OFFSET(0x15CB3B40)
#define HPFODEGONKD_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x15CB3BC0)
#define HPFODEGONKD_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x15CB49C0)
#define HPFODEGONKD_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x15CB3B30)
#define HPFODEGONKD_OIFOOHMPOKJ_OFFSET UNITYSDK_OFFSET(0x15CB3290)
#define HPFODEGONKD_PFPIAAPBPFL_OFFSET UNITYSDK_OFFSET(0x15CB4920)
#define HPFODEGONKD_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x15CB4B20)
#define HPFODEGONKD__CTOR_OFFSET UNITYSDK_OFFSET(0x15CB4910)

inline static constexpr unsigned int HPFODEGONKD_TypeDefinitionIndex = 55040;

class HPFODEGONKD : public ::LLJPPKIGDCN
{
public:
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* CGOCEPMFHPO; // 0x20
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* EKKBNJGEDDL; // 0x28
	::MoleMole::Config::DynamicFloat* LEABKMJHCNI; // 0x30
	::Il2CppArray<::HOIFMLPFFMC*>* EAEBGACOCOI; // 0x38
	::MoleMole::Config::DynamicFloat* NFKLEFPKLKK; // 0x40
	::MoleMole::Config::DynamicFloat* GJDHAICLDOE; // 0x48
	::MoleMole::Config::DynamicFloat* GMMMOJMLICC; // 0x50
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* BLNHHBINNEO; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPFODEGONKD__CTOR_OFFSET))(this);
	}

	::HHFJBIHLFKG* OIFOOHMPOKJ(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC)
	{
		return ((::HHFJBIHLFKG*(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*))((::PBYTE)hIl2Cpp + HPFODEGONKD_OIFOOHMPOKJ_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HPFODEGONKD_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + HPFODEGONKD_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::LLJPPKIGDCN* DFKGBHLNJNB()
	{
		return ((::LLJPPKIGDCN*(*)(::PVOID))((::PBYTE)hIl2Cpp + HPFODEGONKD_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HPFODEGONKD_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + HPFODEGONKD_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::HHFJBIHLFKG* PFPIAAPBPFL(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL)
	{
		return ((::HHFJBIHLFKG*(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*))((::PBYTE)hIl2Cpp + HPFODEGONKD_PFPIAAPBPFL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	static ::HPFODEGONKD* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::HPFODEGONKD*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + HPFODEGONKD_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::HPFODEGONKD* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::HPFODEGONKD*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HPFODEGONKD_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HPFODEGONKD_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + HPFODEGONKD_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
