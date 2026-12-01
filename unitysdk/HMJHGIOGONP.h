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
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define HMJHGIOGONP_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x178DAAA0)
#define HMJHGIOGONP_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x178DAA50)
#define HMJHGIOGONP_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x178DA7A0)
#define HMJHGIOGONP_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x178DA740)
#define HMJHGIOGONP_FROMFLX_OFFSET UNITYSDK_OFFSET(0x178DABB0)
#define HMJHGIOGONP_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x178DA610)
#define HMJHGIOGONP_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x178DAC30)
#define HMJHGIOGONP_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x178DB0D0)
#define HMJHGIOGONP_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x178DB1A0)
#define HMJHGIOGONP_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x178DABA0)
#define HMJHGIOGONP_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x178DAF20)
#define HMJHGIOGONP__CTOR_OFFSET UNITYSDK_OFFSET(0x178DAF10)

inline static constexpr unsigned int HMJHGIOGONP_TypeDefinitionIndex = 43261;

class HMJHGIOGONP : public ::HOIFMLPFFMC
{
public:
	::System::Int32 ANCJIPLOCIP; // 0x40
	::MoleMole::Config::ValueCompareType HFEJKJMHHHM; // 0x44

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMJHGIOGONP__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + HMJHGIOGONP_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HMJHGIOGONP_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + HMJHGIOGONP_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + HMJHGIOGONP_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HMJHGIOGONP_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + HMJHGIOGONP_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::HMJHGIOGONP* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::HMJHGIOGONP*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HMJHGIOGONP_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + HMJHGIOGONP_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HMJHGIOGONP_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + HMJHGIOGONP_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::HMJHGIOGONP* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::HMJHGIOGONP*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + HMJHGIOGONP_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
