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
namespace MoleMole::Config { class DynamicFloat; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define PDINHAEMLDO_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x14411A70)
#define PDINHAEMLDO_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x144119E0)
#define PDINHAEMLDO_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x144117C0)
#define PDINHAEMLDO_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x14411760)
#define PDINHAEMLDO_FROMFLX_OFFSET UNITYSDK_OFFSET(0x14411B80)
#define PDINHAEMLDO_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x14411660)
#define PDINHAEMLDO_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x14411C00)
#define PDINHAEMLDO_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x14412240)
#define PDINHAEMLDO_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x14411F30)
#define PDINHAEMLDO_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x14411B70)
#define PDINHAEMLDO_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x14412090)
#define PDINHAEMLDO__CTOR_OFFSET UNITYSDK_OFFSET(0x14411F20)

inline static constexpr unsigned int PDINHAEMLDO_TypeDefinitionIndex = 85636;

class PDINHAEMLDO : public ::HOIFMLPFFMC
{
public:
	::MoleMole::Config::DynamicFloat* JFDPBKMEICF; // 0x40
	::MoleMole::Config::ValueCompareType HFEJKJMHHHM; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDINHAEMLDO__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + PDINHAEMLDO_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PDINHAEMLDO_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + PDINHAEMLDO_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + PDINHAEMLDO_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PDINHAEMLDO_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + PDINHAEMLDO_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PDINHAEMLDO_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + PDINHAEMLDO_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::PDINHAEMLDO* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::PDINHAEMLDO*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + PDINHAEMLDO_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::PDINHAEMLDO* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::PDINHAEMLDO*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PDINHAEMLDO_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + PDINHAEMLDO_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}
};
