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
namespace System { template <typename T> class Action_1; }

#define LDIALINMHNG_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x135DFC60)
#define LDIALINMHNG_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x135DFBD0)
#define LDIALINMHNG_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x135DF9B0)
#define LDIALINMHNG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x135DF950)
#define LDIALINMHNG_FROMFLX_OFFSET UNITYSDK_OFFSET(0x135DFD70)
#define LDIALINMHNG_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x135DF720)
#define LDIALINMHNG_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x135DFDF0)
#define LDIALINMHNG_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x135E02D0)
#define LDIALINMHNG_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x135E03A0)
#define LDIALINMHNG_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x135DFD60)
#define LDIALINMHNG_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x135E0120)
#define LDIALINMHNG__CTOR_OFFSET UNITYSDK_OFFSET(0x135E0110)

inline static constexpr unsigned int LDIALINMHNG_TypeDefinitionIndex = 72070;

class LDIALINMHNG : public ::HOIFMLPFFMC
{
public:
	::MoleMole::Config::DynamicInt* DABAPIFIIKK; // 0x40
	::MoleMole::Config::ValueCompareType HFEJKJMHHHM; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDIALINMHNG__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + LDIALINMHNG_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LDIALINMHNG_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + LDIALINMHNG_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + LDIALINMHNG_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LDIALINMHNG_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + LDIALINMHNG_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + LDIALINMHNG_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::LDIALINMHNG* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::LDIALINMHNG*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LDIALINMHNG_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LDIALINMHNG_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + LDIALINMHNG_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	static ::LDIALINMHNG* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::LDIALINMHNG*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + LDIALINMHNG_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
