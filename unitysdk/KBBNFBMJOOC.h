#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HOIFMLPFFMC.h"
#include "unitysdk/MoleMole/Config/AbilityTargetting.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HJHDHIOGGAI;
class LODKMMPEDHL;
class OGINGNBBIHJ;
namespace MoleMole::Battle { class Entity; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define KBBNFBMJOOC_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x158365C0)
#define KBBNFBMJOOC_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x15836530)
#define KBBNFBMJOOC_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x158362A0)
#define KBBNFBMJOOC_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x15836240)
#define KBBNFBMJOOC_FROMFLX_OFFSET UNITYSDK_OFFSET(0x158366D0)
#define KBBNFBMJOOC_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x15836150)
#define KBBNFBMJOOC_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x15836750)
#define KBBNFBMJOOC_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x15837030)
#define KBBNFBMJOOC_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x15836D20)
#define KBBNFBMJOOC_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x158366C0)
#define KBBNFBMJOOC_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x15836E80)
#define KBBNFBMJOOC__CTOR_OFFSET UNITYSDK_OFFSET(0x15836D10)

inline static constexpr unsigned int KBBNFBMJOOC_TypeDefinitionIndex = 51322;

class KBBNFBMJOOC : public ::HOIFMLPFFMC
{
public:
	::System::String* HMBCDPJDDMN; // 0x40
	::System::Single FGLNCFHBDPH; // 0x48
	::MoleMole::Config::AbilityTargetting FKALMMADFEH; // 0x4C
	::System::Single HMCBGBPOBGJ; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBBNFBMJOOC__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + KBBNFBMJOOC_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KBBNFBMJOOC_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + KBBNFBMJOOC_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBBNFBMJOOC_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KBBNFBMJOOC_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + KBBNFBMJOOC_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::KBBNFBMJOOC* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::KBBNFBMJOOC*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + KBBNFBMJOOC_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::KBBNFBMJOOC* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::KBBNFBMJOOC*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KBBNFBMJOOC_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + KBBNFBMJOOC_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + KBBNFBMJOOC_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KBBNFBMJOOC_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
