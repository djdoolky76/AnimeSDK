#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HOIFMLPFFMC.h"
#include "unitysdk/MoleMole/Config/EntitySkillType.h"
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

#define BJALMIOBKBK_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x126AE290)
#define BJALMIOBKBK_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x126AE240)
#define BJALMIOBKBK_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x126AE090)
#define BJALMIOBKBK_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x126AE030)
#define BJALMIOBKBK_FROMFLX_OFFSET UNITYSDK_OFFSET(0x126AE3A0)
#define BJALMIOBKBK_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x126ADF30)
#define BJALMIOBKBK_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x126AE420)
#define BJALMIOBKBK_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x126AE730)
#define BJALMIOBKBK_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x126AE5D0)
#define BJALMIOBKBK_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x126AE390)
#define BJALMIOBKBK_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x126AE800)
#define BJALMIOBKBK__CTOR_OFFSET UNITYSDK_OFFSET(0x126AE5C0)

inline static constexpr unsigned int BJALMIOBKBK_TypeDefinitionIndex = 82160;

class BJALMIOBKBK : public ::HOIFMLPFFMC
{
public:
	::MoleMole::Config::EntitySkillType NPFPHLCMAGB; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJALMIOBKBK__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + BJALMIOBKBK_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BJALMIOBKBK_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + BJALMIOBKBK_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + BJALMIOBKBK_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BJALMIOBKBK_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + BJALMIOBKBK_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + BJALMIOBKBK_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::BJALMIOBKBK* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::BJALMIOBKBK*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + BJALMIOBKBK_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + BJALMIOBKBK_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	static ::BJALMIOBKBK* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::BJALMIOBKBK*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BJALMIOBKBK_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BJALMIOBKBK_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
