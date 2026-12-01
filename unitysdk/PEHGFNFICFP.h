#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HOIFMLPFFMC.h"
#include "unitysdk/MoleMole/Config/DamageHitType.h"
#include "unitysdk/MoleMole/Config/ValueCompareType.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HJHDHIOGGAI;
class LODKMMPEDHL;
class OGINGNBBIHJ;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class DynamicFloat; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define PEHGFNFICFP_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x14413940)
#define PEHGFNFICFP_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x144138B0)
#define PEHGFNFICFP_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x14413650)
#define PEHGFNFICFP_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x144135F0)
#define PEHGFNFICFP_FROMFLX_OFFSET UNITYSDK_OFFSET(0x14413A50)
#define PEHGFNFICFP_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x144134C0)
#define PEHGFNFICFP_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x14413AD0)
#define PEHGFNFICFP_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x14413F30)
#define PEHGFNFICFP_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x14414000)
#define PEHGFNFICFP_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x14413A40)
#define PEHGFNFICFP_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1CACA800)
#define PEHGFNFICFP__CTOR_OFFSET UNITYSDK_OFFSET(0x14413F20)

inline static constexpr unsigned int PEHGFNFICFP_TypeDefinitionIndex = 74869;

class PEHGFNFICFP : public ::HOIFMLPFFMC
{
public:
	::MoleMole::Config::DynamicFloat* HHMEENJEGAM; // 0x40
	::MoleMole::Config::DamageHitType INGPKNOELNH; // 0x48
	::MoleMole::Config::ValueCompareType HFEJKJMHHHM; // 0x4C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEHGFNFICFP__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + PEHGFNFICFP_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PEHGFNFICFP_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + PEHGFNFICFP_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + PEHGFNFICFP_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PEHGFNFICFP_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + PEHGFNFICFP_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + PEHGFNFICFP_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PEHGFNFICFP_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + PEHGFNFICFP_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::PEHGFNFICFP* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::PEHGFNFICFP*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + PEHGFNFICFP_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::PEHGFNFICFP* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::PEHGFNFICFP*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PEHGFNFICFP_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
