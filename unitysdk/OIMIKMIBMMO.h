#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HOIFMLPFFMC.h"
#include "unitysdk/MoleMole/Config/ValueCompareType.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HJHDHIOGGAI;
class LODKMMPEDHL;
class OGINGNBBIHJ;
namespace MoleMole::Battle { class Entity; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define OIMIKMIBMMO_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1D856CE0)
#define OIMIKMIBMMO_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1D856C90)
#define OIMIKMIBMMO_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1D8569E0)
#define OIMIKMIBMMO_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1D856980)
#define OIMIKMIBMMO_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1D856DF0)
#define OIMIKMIBMMO_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x1D856880)
#define OIMIKMIBMMO_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1D856E70)
#define OIMIKMIBMMO_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x1D857470)
#define OIMIKMIBMMO_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1D857160)
#define OIMIKMIBMMO_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1D856DE0)
#define OIMIKMIBMMO_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1D8572C0)
#define OIMIKMIBMMO__CTOR_OFFSET UNITYSDK_OFFSET(0x1D857150)

inline static constexpr unsigned int OIMIKMIBMMO_TypeDefinitionIndex = 42021;

class OIMIKMIBMMO : public ::HOIFMLPFFMC
{
public:
	::System::Int32 ANCJIPLOCIP; // 0x40
	::MoleMole::Config::ValueCompareType HFEJKJMHHHM; // 0x44

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIMIKMIBMMO__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + OIMIKMIBMMO_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OIMIKMIBMMO_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + OIMIKMIBMMO_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + OIMIKMIBMMO_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OIMIKMIBMMO_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + OIMIKMIBMMO_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::OIMIKMIBMMO* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::OIMIKMIBMMO*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + OIMIKMIBMMO_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + OIMIKMIBMMO_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::OIMIKMIBMMO* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::OIMIKMIBMMO*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OIMIKMIBMMO_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + OIMIKMIBMMO_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OIMIKMIBMMO_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
