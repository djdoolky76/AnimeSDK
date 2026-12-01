#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HOIFMLPFFMC.h"
#include "unitysdk/MoleMole/Config/DamageElementType.h"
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

#define LKLHOEMHKCL_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1690DF00)
#define LKLHOEMHKCL_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1690DEB0)
#define LKLHOEMHKCL_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1690DD00)
#define LKLHOEMHKCL_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1690DCA0)
#define LKLHOEMHKCL_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1690E010)
#define LKLHOEMHKCL_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x1690DBB0)
#define LKLHOEMHKCL_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1690E090)
#define LKLHOEMHKCL_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x1690E240)
#define LKLHOEMHKCL_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1690E4C0)
#define LKLHOEMHKCL_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1690E000)
#define LKLHOEMHKCL_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1690E310)
#define LKLHOEMHKCL__CTOR_OFFSET UNITYSDK_OFFSET(0x1690E230)

inline static constexpr unsigned int LKLHOEMHKCL_TypeDefinitionIndex = 79586;

class LKLHOEMHKCL : public ::HOIFMLPFFMC
{
public:
	::MoleMole::Config::DamageElementType NJJCGOGNMPI; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKLHOEMHKCL__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + LKLHOEMHKCL_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LKLHOEMHKCL_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + LKLHOEMHKCL_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + LKLHOEMHKCL_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LKLHOEMHKCL_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + LKLHOEMHKCL_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + LKLHOEMHKCL_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + LKLHOEMHKCL_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::LKLHOEMHKCL* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::LKLHOEMHKCL*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LKLHOEMHKCL_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::LKLHOEMHKCL* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::LKLHOEMHKCL*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + LKLHOEMHKCL_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LKLHOEMHKCL_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
