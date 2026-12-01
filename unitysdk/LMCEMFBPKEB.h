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

#define LMCEMFBPKEB_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x16910430)
#define LMCEMFBPKEB_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x169103A0)
#define LMCEMFBPKEB_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x169101C0)
#define LMCEMFBPKEB_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x16910160)
#define LMCEMFBPKEB_FROMFLX_OFFSET UNITYSDK_OFFSET(0x16910540)
#define LMCEMFBPKEB_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x16910060)
#define LMCEMFBPKEB_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x169105C0)
#define LMCEMFBPKEB_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x169107C0)
#define LMCEMFBPKEB_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x16910A40)
#define LMCEMFBPKEB_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x16910530)
#define LMCEMFBPKEB_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x16910890)
#define LMCEMFBPKEB__CTOR_OFFSET UNITYSDK_OFFSET(0x169107B0)

inline static constexpr unsigned int LMCEMFBPKEB_TypeDefinitionIndex = 71059;

class LMCEMFBPKEB : public ::HOIFMLPFFMC
{
public:
	::MoleMole::Config::DynamicInt* GACBKHHHHFA; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMCEMFBPKEB__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + LMCEMFBPKEB_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LMCEMFBPKEB_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + LMCEMFBPKEB_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMCEMFBPKEB_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LMCEMFBPKEB_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + LMCEMFBPKEB_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + LMCEMFBPKEB_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	static ::LMCEMFBPKEB* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::LMCEMFBPKEB*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LMCEMFBPKEB_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + LMCEMFBPKEB_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LMCEMFBPKEB_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::LMCEMFBPKEB* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::LMCEMFBPKEB*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + LMCEMFBPKEB_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
