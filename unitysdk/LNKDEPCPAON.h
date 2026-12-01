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

#define LNKDEPCPAON_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x16823BF0)
#define LNKDEPCPAON_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x16823B60)
#define LNKDEPCPAON_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x168239B0)
#define LNKDEPCPAON_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x16823950)
#define LNKDEPCPAON_FROMFLX_OFFSET UNITYSDK_OFFSET(0x16823D00)
#define LNKDEPCPAON_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x16823850)
#define LNKDEPCPAON_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x16823D80)
#define LNKDEPCPAON_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x168242D0)
#define LNKDEPCPAON_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x16824170)
#define LNKDEPCPAON_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x16823CF0)
#define LNKDEPCPAON_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x16823FC0)
#define LNKDEPCPAON__CTOR_OFFSET UNITYSDK_OFFSET(0x16823F50)

inline static constexpr unsigned int LNKDEPCPAON_TypeDefinitionIndex = 93214;

class LNKDEPCPAON : public ::HOIFMLPFFMC
{
public:
	::MoleMole::Config::DynamicInt* MBJOLKLLEOG; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNKDEPCPAON__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + LNKDEPCPAON_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LNKDEPCPAON_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + LNKDEPCPAON_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + LNKDEPCPAON_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LNKDEPCPAON_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + LNKDEPCPAON_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LNKDEPCPAON_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::LNKDEPCPAON* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::LNKDEPCPAON*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LNKDEPCPAON_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + LNKDEPCPAON_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::LNKDEPCPAON* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::LNKDEPCPAON*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + LNKDEPCPAON_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + LNKDEPCPAON_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}
};
