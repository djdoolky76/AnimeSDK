#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HOIFMLPFFMC.h"
#include "unitysdk/MoleMole/Config/EntityType.h"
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

#define GOGGEPGLLFL_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1685F7C0)
#define GOGGEPGLLFL_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1685F730)
#define GOGGEPGLLFL_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1685F510)
#define GOGGEPGLLFL_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1685F4B0)
#define GOGGEPGLLFL_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1685F8D0)
#define GOGGEPGLLFL_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x1685F3B0)
#define GOGGEPGLLFL_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1685F950)
#define GOGGEPGLLFL_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x1685FF90)
#define GOGGEPGLLFL_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1685FE30)
#define GOGGEPGLLFL_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1685F8C0)
#define GOGGEPGLLFL_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1685FC80)
#define GOGGEPGLLFL__CTOR_OFFSET UNITYSDK_OFFSET(0x1685FC70)

inline static constexpr unsigned int GOGGEPGLLFL_TypeDefinitionIndex = 39671;

class GOGGEPGLLFL : public ::HOIFMLPFFMC
{
public:
	::MoleMole::Config::DynamicInt* FJAJDDEOEKB; // 0x40
	::MoleMole::Config::EntityType LOGFCPHFHFF; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOGGEPGLLFL__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + GOGGEPGLLFL_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GOGGEPGLLFL_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + GOGGEPGLLFL_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOGGEPGLLFL_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GOGGEPGLLFL_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + GOGGEPGLLFL_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + GOGGEPGLLFL_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::GOGGEPGLLFL* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::GOGGEPGLLFL*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GOGGEPGLLFL_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GOGGEPGLLFL_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::GOGGEPGLLFL* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::GOGGEPGLLFL*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + GOGGEPGLLFL_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + GOGGEPGLLFL_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}
};
