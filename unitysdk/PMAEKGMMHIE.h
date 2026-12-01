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
namespace MoleMole::Config { class DynamicString; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define PMAEKGMMHIE_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1D0D02E0)
#define PMAEKGMMHIE_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1D0D0250)
#define PMAEKGMMHIE_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1D0D0030)
#define PMAEKGMMHIE_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1D0CFFD0)
#define PMAEKGMMHIE_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1D0D03F0)
#define PMAEKGMMHIE_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x1D0CFED0)
#define PMAEKGMMHIE_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1D0D0470)
#define PMAEKGMMHIE_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x1D0D0950)
#define PMAEKGMMHIE_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1D0D0A20)
#define PMAEKGMMHIE_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1D0D03E0)
#define PMAEKGMMHIE_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1D0D07A0)
#define PMAEKGMMHIE__CTOR_OFFSET UNITYSDK_OFFSET(0x1D0D0790)

inline static constexpr unsigned int PMAEKGMMHIE_TypeDefinitionIndex = 40318;

class PMAEKGMMHIE : public ::HOIFMLPFFMC
{
public:
	::MoleMole::Config::DynamicString* PEBAOMCCPBD; // 0x40
	::MoleMole::Config::ValueCompareType HFEJKJMHHHM; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMAEKGMMHIE__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + PMAEKGMMHIE_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PMAEKGMMHIE_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + PMAEKGMMHIE_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + PMAEKGMMHIE_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PMAEKGMMHIE_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + PMAEKGMMHIE_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::PMAEKGMMHIE* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::PMAEKGMMHIE*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PMAEKGMMHIE_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + PMAEKGMMHIE_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + PMAEKGMMHIE_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PMAEKGMMHIE_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::PMAEKGMMHIE* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::PMAEKGMMHIE*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + PMAEKGMMHIE_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
