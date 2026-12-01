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
namespace MoleMole::Config { class DynamicInt; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define PCMHKHNCFKB_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x19594B20)
#define PCMHKHNCFKB_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x19594A60)
#define PCMHKHNCFKB_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x19594770)
#define PCMHKHNCFKB_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x19594710)
#define PCMHKHNCFKB_FROMFLX_OFFSET UNITYSDK_OFFSET(0x19594C30)
#define PCMHKHNCFKB_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x19594620)
#define PCMHKHNCFKB_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x19594CB0)
#define PCMHKHNCFKB_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x19595300)
#define PCMHKHNCFKB_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x195953D0)
#define PCMHKHNCFKB_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x19594C20)
#define PCMHKHNCFKB_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x19595530)
#define PCMHKHNCFKB__CTOR_OFFSET UNITYSDK_OFFSET(0x195952F0)

inline static constexpr unsigned int PCMHKHNCFKB_TypeDefinitionIndex = 48063;

class PCMHKHNCFKB : public ::HOIFMLPFFMC
{
public:
	::MoleMole::Config::DynamicInt* HHMEENJEGAM; // 0x40
	::System::String* MCMBFDIFPHA; // 0x48
	::MoleMole::Config::DynamicInt* FEHEGJLFEAA; // 0x50
	::MoleMole::Config::ValueCompareType HFEJKJMHHHM; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCMHKHNCFKB__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + PCMHKHNCFKB_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PCMHKHNCFKB_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + PCMHKHNCFKB_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + PCMHKHNCFKB_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PCMHKHNCFKB_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + PCMHKHNCFKB_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + PCMHKHNCFKB_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + PCMHKHNCFKB_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PCMHKHNCFKB_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::PCMHKHNCFKB* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::PCMHKHNCFKB*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + PCMHKHNCFKB_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::PCMHKHNCFKB* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::PCMHKHNCFKB*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PCMHKHNCFKB_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
