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
namespace System { template <typename T> class Action_1; }

#define KDCCFEOLMFK_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x182B30D0)
#define KDCCFEOLMFK_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x182B3080)
#define KDCCFEOLMFK_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x182B2E00)
#define KDCCFEOLMFK_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x182B2DA0)
#define KDCCFEOLMFK_FROMFLX_OFFSET UNITYSDK_OFFSET(0x182B31E0)
#define KDCCFEOLMFK_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x182B2CB0)
#define KDCCFEOLMFK_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x182B3260)
#define KDCCFEOLMFK_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x182B3550)
#define KDCCFEOLMFK_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x182B3620)
#define KDCCFEOLMFK_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x182B31D0)
#define KDCCFEOLMFK_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x182B3780)
#define KDCCFEOLMFK__CTOR_OFFSET UNITYSDK_OFFSET(0x182B3540)

inline static constexpr unsigned int KDCCFEOLMFK_TypeDefinitionIndex = 94642;

class KDCCFEOLMFK : public ::HOIFMLPFFMC
{
public:
	::System::Boolean NMCEEJBAOJB; // 0x40
	::System::Byte _padding0[0x3];
	::MoleMole::Config::AbilityTargetting CDPFPMMOPPG; // 0x44

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDCCFEOLMFK__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + KDCCFEOLMFK_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KDCCFEOLMFK_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + KDCCFEOLMFK_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + KDCCFEOLMFK_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KDCCFEOLMFK_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + KDCCFEOLMFK_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KDCCFEOLMFK_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + KDCCFEOLMFK_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	static ::KDCCFEOLMFK* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::KDCCFEOLMFK*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + KDCCFEOLMFK_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + KDCCFEOLMFK_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::KDCCFEOLMFK* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::KDCCFEOLMFK*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KDCCFEOLMFK_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
