#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HOIFMLPFFMC.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HJHDHIOGGAI;
class LODKMMPEDHL;
class OGINGNBBIHJ;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class DynamicInt; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define OOOKAOPDAKL_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x148C7C60)
#define OOOKAOPDAKL_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x148C7BD0)
#define OOOKAOPDAKL_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x148C79F0)
#define OOOKAOPDAKL_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x148C7990)
#define OOOKAOPDAKL_FROMFLX_OFFSET UNITYSDK_OFFSET(0x148C7D70)
#define OOOKAOPDAKL_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x148C7820)
#define OOOKAOPDAKL_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x148C7DF0)
#define OOOKAOPDAKL_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x148C8300)
#define OOOKAOPDAKL_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x148C81A0)
#define OOOKAOPDAKL_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x148C7D60)
#define OOOKAOPDAKL_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x148C7FF0)
#define OOOKAOPDAKL__CTOR_OFFSET UNITYSDK_OFFSET(0x148C7FE0)

inline static constexpr unsigned int OOOKAOPDAKL_TypeDefinitionIndex = 47255;

class OOOKAOPDAKL : public ::HOIFMLPFFMC
{
public:
	::MoleMole::Config::DynamicInt* EHJJBAKIGJC; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOOKAOPDAKL__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + OOOKAOPDAKL_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OOOKAOPDAKL_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + OOOKAOPDAKL_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + OOOKAOPDAKL_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OOOKAOPDAKL_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + OOOKAOPDAKL_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::OOOKAOPDAKL* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::OOOKAOPDAKL*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OOOKAOPDAKL_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + OOOKAOPDAKL_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OOOKAOPDAKL_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::OOOKAOPDAKL* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::OOOKAOPDAKL*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + OOOKAOPDAKL_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + OOOKAOPDAKL_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}
};
