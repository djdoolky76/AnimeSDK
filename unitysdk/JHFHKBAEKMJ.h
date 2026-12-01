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

#define JHFHKBAEKMJ_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0xFECF730)
#define JHFHKBAEKMJ_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0xFECF6E0)
#define JHFHKBAEKMJ_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0xFECF430)
#define JHFHKBAEKMJ_FROMBINARY_OFFSET UNITYSDK_OFFSET(0xFECF3D0)
#define JHFHKBAEKMJ_FROMFLX_OFFSET UNITYSDK_OFFSET(0xFECF840)
#define JHFHKBAEKMJ_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0xFECF2D0)
#define JHFHKBAEKMJ_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0xFECF8C0)
#define JHFHKBAEKMJ_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0xFECFEC0)
#define JHFHKBAEKMJ_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0xFECFBB0)
#define JHFHKBAEKMJ_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0xFECF830)
#define JHFHKBAEKMJ_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0xFECFD10)
#define JHFHKBAEKMJ__CTOR_OFFSET UNITYSDK_OFFSET(0xFECFBA0)

inline static constexpr unsigned int JHFHKBAEKMJ_TypeDefinitionIndex = 45259;

class JHFHKBAEKMJ : public ::HOIFMLPFFMC
{
public:
	::System::Int32 ANCJIPLOCIP; // 0x40
	::MoleMole::Config::ValueCompareType HFEJKJMHHHM; // 0x44

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHFHKBAEKMJ__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + JHFHKBAEKMJ_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JHFHKBAEKMJ_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + JHFHKBAEKMJ_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + JHFHKBAEKMJ_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JHFHKBAEKMJ_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + JHFHKBAEKMJ_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + JHFHKBAEKMJ_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::JHFHKBAEKMJ* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::JHFHKBAEKMJ*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + JHFHKBAEKMJ_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::JHFHKBAEKMJ* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::JHFHKBAEKMJ*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JHFHKBAEKMJ_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + JHFHKBAEKMJ_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JHFHKBAEKMJ_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
