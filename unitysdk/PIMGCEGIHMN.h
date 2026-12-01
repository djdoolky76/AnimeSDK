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

#define PIMGCEGIHMN_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x18E65CA0)
#define PIMGCEGIHMN_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x18E65C50)
#define PIMGCEGIHMN_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x18E65A60)
#define PIMGCEGIHMN_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x18E65A00)
#define PIMGCEGIHMN_FROMFLX_OFFSET UNITYSDK_OFFSET(0x18E65DB0)
#define PIMGCEGIHMN_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x18E65900)
#define PIMGCEGIHMN_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x18E65E30)
#define PIMGCEGIHMN_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x18E66120)
#define PIMGCEGIHMN_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x18E661F0)
#define PIMGCEGIHMN_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x18E65DA0)
#define PIMGCEGIHMN_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x18E66350)
#define PIMGCEGIHMN__CTOR_OFFSET UNITYSDK_OFFSET(0x18E66110)

inline static constexpr unsigned int PIMGCEGIHMN_TypeDefinitionIndex = 91188;

class PIMGCEGIHMN : public ::HOIFMLPFFMC
{
public:
	::System::Single BCMEHODPCKN; // 0x40
	::MoleMole::Config::ValueCompareType HFEJKJMHHHM; // 0x44

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIMGCEGIHMN__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + PIMGCEGIHMN_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PIMGCEGIHMN_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + PIMGCEGIHMN_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + PIMGCEGIHMN_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PIMGCEGIHMN_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + PIMGCEGIHMN_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + PIMGCEGIHMN_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + PIMGCEGIHMN_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PIMGCEGIHMN_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::PIMGCEGIHMN* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::PIMGCEGIHMN*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + PIMGCEGIHMN_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::PIMGCEGIHMN* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::PIMGCEGIHMN*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PIMGCEGIHMN_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
