#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GGDFJOBIIIC.h"
#include "unitysdk/MoleMole/Config/AbilityTargetting.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HJHDHIOGGAI;
class LODKMMPEDHL;
class OGINGNBBIHJ;
namespace MoleMole::Battle { class Entity; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define HOIFMLPFFMC_DDIIAIHHGBL_OFFSET UNITYSDK_OFFSET(0x15C10450)
#define HOIFMLPFFMC_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x15C0FC40)
#define HOIFMLPFFMC_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x15C0FBF0)
#define HOIFMLPFFMC_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x15C0FA30)
#define HOIFMLPFFMC_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x15C0F9D0)
#define HOIFMLPFFMC_FROMFLX_OFFSET UNITYSDK_OFFSET(0x15C0FD50)
#define HOIFMLPFFMC_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x15C0F950)
#define HOIFMLPFFMC_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x15C0FDD0)
#define HOIFMLPFFMC_HIBKJECKKNM_OFFSET UNITYSDK_OFFSET(0x15C10310)
#define HOIFMLPFFMC_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x15C100F0)
#define HOIFMLPFFMC_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x15C0FD40)
#define HOIFMLPFFMC_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x15C101C0)
#define HOIFMLPFFMC__CTOR_OFFSET UNITYSDK_OFFSET(0x15C100E0)

inline static constexpr unsigned int HOIFMLPFFMC_TypeDefinitionIndex = 79476;

class HOIFMLPFFMC : public ::System::Object
{
public:
	::GGDFJOBIIIC _OHENLAHPLBG_k__BackingField; // 0x10
	::System::String* HAMPIGJLAJF; // 0x28
	::System::String* FLEDCIANLDI; // 0x30
	::MoleMole::Config::AbilityTargetting EGFCOHNOFNP; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOIFMLPFFMC__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + HOIFMLPFFMC_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HOIFMLPFFMC_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + HOIFMLPFFMC_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOIFMLPFFMC_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HOIFMLPFFMC_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + HOIFMLPFFMC_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::HOIFMLPFFMC* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::HOIFMLPFFMC*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + HOIFMLPFFMC_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::HOIFMLPFFMC* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::HOIFMLPFFMC*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HOIFMLPFFMC_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void HIBKJECKKNM(::GGDFJOBIIIC HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::GGDFJOBIIIC))((::PBYTE)hIl2Cpp + HOIFMLPFFMC_HIBKJECKKNM_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HOIFMLPFFMC_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::GGDFJOBIIIC DDIIAIHHGBL()
	{
		return ((::GGDFJOBIIIC(*)(::PVOID))((::PBYTE)hIl2Cpp + HOIFMLPFFMC_DDIIAIHHGBL_OFFSET))(this);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + HOIFMLPFFMC_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
