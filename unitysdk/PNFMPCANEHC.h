#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HOIFMLPFFMC.h"
#include "unitysdk/KJFOGCBNPEE.h"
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

#define PNFMPCANEHC_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1804D2C0)
#define PNFMPCANEHC_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1804D270)
#define PNFMPCANEHC_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1804D080)
#define PNFMPCANEHC_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1804D020)
#define PNFMPCANEHC_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1804D3D0)
#define PNFMPCANEHC_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x1804CF30)
#define PNFMPCANEHC_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1804D450)
#define PNFMPCANEHC_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x1804D8D0)
#define PNFMPCANEHC_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1804D9A0)
#define PNFMPCANEHC_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1804D3C0)
#define PNFMPCANEHC_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1804D720)
#define PNFMPCANEHC__CTOR_OFFSET UNITYSDK_OFFSET(0x1804D710)

inline static constexpr unsigned int PNFMPCANEHC_TypeDefinitionIndex = 49367;

class PNFMPCANEHC : public ::HOIFMLPFFMC
{
public:
	::KJFOGCBNPEE ICNJIHHLKDA; // 0x40
	::MoleMole::Config::DamageElementType FEGMJFHIOEN; // 0x44

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNFMPCANEHC__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + PNFMPCANEHC_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PNFMPCANEHC_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + PNFMPCANEHC_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + PNFMPCANEHC_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PNFMPCANEHC_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + PNFMPCANEHC_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PNFMPCANEHC_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + PNFMPCANEHC_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::PNFMPCANEHC* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::PNFMPCANEHC*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PNFMPCANEHC_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + PNFMPCANEHC_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	static ::PNFMPCANEHC* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::PNFMPCANEHC*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + PNFMPCANEHC_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
