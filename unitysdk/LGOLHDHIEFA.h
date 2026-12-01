#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HOIFMLPFFMC.h"
#include "unitysdk/MoleMole/Config/DamageElementType.h"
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

#define LGOLHDHIEFA_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x16539920)
#define LGOLHDHIEFA_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x165398D0)
#define LGOLHDHIEFA_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x165396E0)
#define LGOLHDHIEFA_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x16539680)
#define LGOLHDHIEFA_FROMFLX_OFFSET UNITYSDK_OFFSET(0x16539A30)
#define LGOLHDHIEFA_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x16539580)
#define LGOLHDHIEFA_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x16539AB0)
#define LGOLHDHIEFA_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x1653A090)
#define LGOLHDHIEFA_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x16539D80)
#define LGOLHDHIEFA_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x16539A20)
#define LGOLHDHIEFA_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x16539EE0)
#define LGOLHDHIEFA__CTOR_OFFSET UNITYSDK_OFFSET(0x16539D70)

inline static constexpr unsigned int LGOLHDHIEFA_TypeDefinitionIndex = 96403;

class LGOLHDHIEFA : public ::HOIFMLPFFMC
{
public:
	::MoleMole::Config::DamageElementType BOGDOLNMJDB; // 0x40
	::MoleMole::Config::DamageElementType BAJJBGPHNOI; // 0x44

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGOLHDHIEFA__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + LGOLHDHIEFA_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LGOLHDHIEFA_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + LGOLHDHIEFA_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGOLHDHIEFA_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LGOLHDHIEFA_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + LGOLHDHIEFA_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::LGOLHDHIEFA* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::LGOLHDHIEFA*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + LGOLHDHIEFA_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + LGOLHDHIEFA_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LGOLHDHIEFA_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::LGOLHDHIEFA* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::LGOLHDHIEFA*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LGOLHDHIEFA_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + LGOLHDHIEFA_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}
};
