#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HOIFMLPFFMC.h"
#include "unitysdk/MoleMole/Config/DamageHitType.h"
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

#define ODPLDJBNPHH_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x18A7BFE0)
#define ODPLDJBNPHH_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x18A7BF90)
#define ODPLDJBNPHH_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x18A7BDE0)
#define ODPLDJBNPHH_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x18A7BD80)
#define ODPLDJBNPHH_FROMFLX_OFFSET UNITYSDK_OFFSET(0x18A7C0F0)
#define ODPLDJBNPHH_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x18A7BC90)
#define ODPLDJBNPHH_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x18A7C170)
#define ODPLDJBNPHH_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x18A7C320)
#define ODPLDJBNPHH_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x18A7C5A0)
#define ODPLDJBNPHH_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x18A7C0E0)
#define ODPLDJBNPHH_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x18A7C3F0)
#define ODPLDJBNPHH__CTOR_OFFSET UNITYSDK_OFFSET(0x18A7C310)

inline static constexpr unsigned int ODPLDJBNPHH_TypeDefinitionIndex = 76374;

class ODPLDJBNPHH : public ::HOIFMLPFFMC
{
public:
	::MoleMole::Config::DamageHitType HGFKKGHCNCC; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODPLDJBNPHH__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + ODPLDJBNPHH_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + ODPLDJBNPHH_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + ODPLDJBNPHH_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + ODPLDJBNPHH_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ODPLDJBNPHH_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + ODPLDJBNPHH_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + ODPLDJBNPHH_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	static ::ODPLDJBNPHH* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::ODPLDJBNPHH*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + ODPLDJBNPHH_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::ODPLDJBNPHH* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::ODPLDJBNPHH*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + ODPLDJBNPHH_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + ODPLDJBNPHH_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + ODPLDJBNPHH_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
