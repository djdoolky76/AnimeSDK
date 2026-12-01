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

#define LACFIMBJKIP_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x15B8BDF0)
#define LACFIMBJKIP_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x15B8BD60)
#define LACFIMBJKIP_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x15B8BA70)
#define LACFIMBJKIP_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x15B8BA10)
#define LACFIMBJKIP_FROMFLX_OFFSET UNITYSDK_OFFSET(0x15B8BF00)
#define LACFIMBJKIP_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x15B8B910)
#define LACFIMBJKIP_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x15B8BF80)
#define LACFIMBJKIP_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x15B8C3E0)
#define LACFIMBJKIP_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x15B8C660)
#define LACFIMBJKIP_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x15B8BEF0)
#define LACFIMBJKIP_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x15B8C4B0)
#define LACFIMBJKIP__CTOR_OFFSET UNITYSDK_OFFSET(0x15B8C3D0)

inline static constexpr unsigned int LACFIMBJKIP_TypeDefinitionIndex = 49781;

class LACFIMBJKIP : public ::HOIFMLPFFMC
{
public:
	::MoleMole::Config::DynamicFloat* LLNGBHLBADE; // 0x40
	::System::Boolean MPAEEMKLOEK; // 0x48
	::System::Byte _padding0[0x3];
	::MoleMole::Config::ValueCompareType HFEJKJMHHHM; // 0x4C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LACFIMBJKIP__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + LACFIMBJKIP_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LACFIMBJKIP_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + LACFIMBJKIP_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + LACFIMBJKIP_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LACFIMBJKIP_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + LACFIMBJKIP_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + LACFIMBJKIP_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LACFIMBJKIP_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + LACFIMBJKIP_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::LACFIMBJKIP* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::LACFIMBJKIP*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LACFIMBJKIP_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::LACFIMBJKIP* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::LACFIMBJKIP*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + LACFIMBJKIP_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
