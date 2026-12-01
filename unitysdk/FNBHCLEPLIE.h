#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DDLNEPLBEDG.h"
#include "unitysdk/HOIFMLPFFMC.h"
#include "unitysdk/MoleMole/Config/EnterBattleState.h"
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

#define FNBHCLEPLIE_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1776FC00)
#define FNBHCLEPLIE_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1776FBB0)
#define FNBHCLEPLIE_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1776F9C0)
#define FNBHCLEPLIE_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1776F960)
#define FNBHCLEPLIE_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1776FD10)
#define FNBHCLEPLIE_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x1776F860)
#define FNBHCLEPLIE_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1776FD90)
#define FNBHCLEPLIE_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x17770270)
#define FNBHCLEPLIE_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x17770110)
#define FNBHCLEPLIE_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1776FD00)
#define FNBHCLEPLIE_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x17770340)
#define FNBHCLEPLIE__CTOR_OFFSET UNITYSDK_OFFSET(0x17770100)

inline static constexpr unsigned int FNBHCLEPLIE_TypeDefinitionIndex = 56383;

class FNBHCLEPLIE : public ::HOIFMLPFFMC
{
public:
	::MoleMole::Config::EnterBattleState HOGBGHHADNN; // 0x40
	::DDLNEPLBEDG GCJCGLEMDPH; // 0x44

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNBHCLEPLIE__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + FNBHCLEPLIE_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FNBHCLEPLIE_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + FNBHCLEPLIE_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNBHCLEPLIE_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FNBHCLEPLIE_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + FNBHCLEPLIE_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + FNBHCLEPLIE_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FNBHCLEPLIE_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::FNBHCLEPLIE* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::FNBHCLEPLIE*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + FNBHCLEPLIE_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + FNBHCLEPLIE_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	static ::FNBHCLEPLIE* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::FNBHCLEPLIE*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FNBHCLEPLIE_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
