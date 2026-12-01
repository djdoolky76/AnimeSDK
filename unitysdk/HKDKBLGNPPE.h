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
namespace System { template <typename T> class Action_1; }

#define HKDKBLGNPPE_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x16974AA0)
#define HKDKBLGNPPE_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x16974A10)
#define HKDKBLGNPPE_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x169747F0)
#define HKDKBLGNPPE_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x16974790)
#define HKDKBLGNPPE_FROMFLX_OFFSET UNITYSDK_OFFSET(0x16974BB0)
#define HKDKBLGNPPE_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x16974690)
#define HKDKBLGNPPE_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x16974C30)
#define HKDKBLGNPPE_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x16974F60)
#define HKDKBLGNPPE_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x16975030)
#define HKDKBLGNPPE_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x16974BA0)
#define HKDKBLGNPPE_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x16975190)
#define HKDKBLGNPPE__CTOR_OFFSET UNITYSDK_OFFSET(0x16974F50)

inline static constexpr unsigned int HKDKBLGNPPE_TypeDefinitionIndex = 80299;

class HKDKBLGNPPE : public ::HOIFMLPFFMC
{
public:
	::MoleMole::Config::DynamicFloat* MCCJDBAHJLA; // 0x40
	::MoleMole::Config::ValueCompareType HFEJKJMHHHM; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKDKBLGNPPE__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + HKDKBLGNPPE_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HKDKBLGNPPE_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + HKDKBLGNPPE_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + HKDKBLGNPPE_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HKDKBLGNPPE_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + HKDKBLGNPPE_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + HKDKBLGNPPE_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + HKDKBLGNPPE_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::HKDKBLGNPPE* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::HKDKBLGNPPE*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + HKDKBLGNPPE_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::HKDKBLGNPPE* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::HKDKBLGNPPE*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HKDKBLGNPPE_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HKDKBLGNPPE_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
