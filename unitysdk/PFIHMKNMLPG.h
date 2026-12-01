#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HOIFMLPFFMC.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HJHDHIOGGAI;
class LODKMMPEDHL;
class OGINGNBBIHJ;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class DynamicInt; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define PFIHMKNMLPG_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1310BFE0)
#define PFIHMKNMLPG_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1310BF20)
#define PFIHMKNMLPG_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1310BC60)
#define PFIHMKNMLPG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1310BC00)
#define PFIHMKNMLPG_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1310C0F0)
#define PFIHMKNMLPG_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x1310BAD0)
#define PFIHMKNMLPG_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1310C170)
#define PFIHMKNMLPG_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x1310C830)
#define PFIHMKNMLPG_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1310C900)
#define PFIHMKNMLPG_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1310C0E0)
#define PFIHMKNMLPG_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1310C680)
#define PFIHMKNMLPG__CTOR_OFFSET UNITYSDK_OFFSET(0x1310C670)

inline static constexpr unsigned int PFIHMKNMLPG_TypeDefinitionIndex = 55840;

class PFIHMKNMLPG : public ::HOIFMLPFFMC
{
public:
	::MoleMole::Config::DynamicInt* NIJOFNPDHCI; // 0x40
	::MoleMole::Config::DynamicInt* JPBKBHCGLJH; // 0x48
	::MoleMole::Config::DynamicInt* NJEKCHEMDEB; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFIHMKNMLPG__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + PFIHMKNMLPG_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PFIHMKNMLPG_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + PFIHMKNMLPG_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + PFIHMKNMLPG_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PFIHMKNMLPG_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + PFIHMKNMLPG_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::PFIHMKNMLPG* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::PFIHMKNMLPG*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PFIHMKNMLPG_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PFIHMKNMLPG_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + PFIHMKNMLPG_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + PFIHMKNMLPG_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	static ::PFIHMKNMLPG* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::PFIHMKNMLPG*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + PFIHMKNMLPG_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
