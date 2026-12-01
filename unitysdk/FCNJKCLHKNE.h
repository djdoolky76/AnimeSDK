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

#define FCNJKCLHKNE_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x17B6E5B0)
#define FCNJKCLHKNE_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x17B6E520)
#define FCNJKCLHKNE_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x17B6E300)
#define FCNJKCLHKNE_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x17B6E2A0)
#define FCNJKCLHKNE_FROMFLX_OFFSET UNITYSDK_OFFSET(0x17B6E6C0)
#define FCNJKCLHKNE_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x17B6E1B0)
#define FCNJKCLHKNE_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x17B6E740)
#define FCNJKCLHKNE_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x17B6EA70)
#define FCNJKCLHKNE_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x17B6EB40)
#define FCNJKCLHKNE_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x17B6E6B0)
#define FCNJKCLHKNE_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x17B6ECA0)
#define FCNJKCLHKNE__CTOR_OFFSET UNITYSDK_OFFSET(0x17B6EA60)

inline static constexpr unsigned int FCNJKCLHKNE_TypeDefinitionIndex = 89394;

class FCNJKCLHKNE : public ::HOIFMLPFFMC
{
public:
	::MoleMole::Config::DynamicInt* ENHAGBINNFN; // 0x40
	::MoleMole::Config::ValueCompareType HFEJKJMHHHM; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCNJKCLHKNE__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + FCNJKCLHKNE_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FCNJKCLHKNE_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + FCNJKCLHKNE_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCNJKCLHKNE_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FCNJKCLHKNE_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + FCNJKCLHKNE_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + FCNJKCLHKNE_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	static ::FCNJKCLHKNE* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::FCNJKCLHKNE*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + FCNJKCLHKNE_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FCNJKCLHKNE_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + FCNJKCLHKNE_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::FCNJKCLHKNE* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::FCNJKCLHKNE*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FCNJKCLHKNE_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
