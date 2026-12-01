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
namespace MoleMole::Config { class DynamicFloat; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define HIGPMEGLEHG_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x18C123A0)
#define HIGPMEGLEHG_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x18C12300)
#define HIGPMEGLEHG_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x18C120B0)
#define HIGPMEGLEHG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x18C12050)
#define HIGPMEGLEHG_FROMFLX_OFFSET UNITYSDK_OFFSET(0x18C124B0)
#define HIGPMEGLEHG_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x18C11F50)
#define HIGPMEGLEHG_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x18C12530)
#define HIGPMEGLEHG_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x18C12D10)
#define HIGPMEGLEHG_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x18C12BB0)
#define HIGPMEGLEHG_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x18C124A0)
#define HIGPMEGLEHG_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x18C12A00)
#define HIGPMEGLEHG__CTOR_OFFSET UNITYSDK_OFFSET(0x18C12990)

inline static constexpr unsigned int HIGPMEGLEHG_TypeDefinitionIndex = 77523;

class HIGPMEGLEHG : public ::HOIFMLPFFMC
{
public:
	::MoleMole::Config::DynamicFloat* ENHAGBINNFN; // 0x40
	::System::String* BGMJBPILAPC; // 0x48
	::MoleMole::Config::ValueCompareType HGEMDMDJLAD; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIGPMEGLEHG__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + HIGPMEGLEHG_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HIGPMEGLEHG_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + HIGPMEGLEHG_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + HIGPMEGLEHG_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HIGPMEGLEHG_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + HIGPMEGLEHG_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::HIGPMEGLEHG* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::HIGPMEGLEHG*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HIGPMEGLEHG_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + HIGPMEGLEHG_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::HIGPMEGLEHG* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::HIGPMEGLEHG*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + HIGPMEGLEHG_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + HIGPMEGLEHG_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HIGPMEGLEHG_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
