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

#define AHNAOLAEHMC_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x15789B60)
#define AHNAOLAEHMC_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x15789B10)
#define AHNAOLAEHMC_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x15789890)
#define AHNAOLAEHMC_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x15789830)
#define AHNAOLAEHMC_FROMFLX_OFFSET UNITYSDK_OFFSET(0x15789C70)
#define AHNAOLAEHMC_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x15789730)
#define AHNAOLAEHMC_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x15789CF0)
#define AHNAOLAEHMC_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x15789FE0)
#define AHNAOLAEHMC_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1578A0B0)
#define AHNAOLAEHMC_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x15789C60)
#define AHNAOLAEHMC_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1578A210)
#define AHNAOLAEHMC__CTOR_OFFSET UNITYSDK_OFFSET(0x15789FD0)

inline static constexpr unsigned int AHNAOLAEHMC_TypeDefinitionIndex = 68089;

class AHNAOLAEHMC : public ::HOIFMLPFFMC
{
public:
	::MoleMole::Config::EntitySkillType NPFPHLCMAGB; // 0x40
	::System::Boolean LNHOKLJFHIH; // 0x44

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHNAOLAEHMC__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + AHNAOLAEHMC_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + AHNAOLAEHMC_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + AHNAOLAEHMC_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHNAOLAEHMC_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHNAOLAEHMC_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + AHNAOLAEHMC_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + AHNAOLAEHMC_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	static ::AHNAOLAEHMC* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::AHNAOLAEHMC*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + AHNAOLAEHMC_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::AHNAOLAEHMC* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::AHNAOLAEHMC*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + AHNAOLAEHMC_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + AHNAOLAEHMC_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + AHNAOLAEHMC_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
