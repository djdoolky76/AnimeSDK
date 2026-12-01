#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HOIFMLPFFMC.h"
#include "unitysdk/MoleMole/Config/MonsterStrengthType.h"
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

#define MIGNPGFOPBJ_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x14F5B130)
#define MIGNPGFOPBJ_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x14F5B0E0)
#define MIGNPGFOPBJ_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x14F5AEF0)
#define MIGNPGFOPBJ_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x14F5AE90)
#define MIGNPGFOPBJ_FROMFLX_OFFSET UNITYSDK_OFFSET(0x14F5B240)
#define MIGNPGFOPBJ_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x14F5AD90)
#define MIGNPGFOPBJ_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x14F5B2C0)
#define MIGNPGFOPBJ_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x14F5B590)
#define MIGNPGFOPBJ_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x14F5B810)
#define MIGNPGFOPBJ_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x14F5B230)
#define MIGNPGFOPBJ_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x14F5B660)
#define MIGNPGFOPBJ__CTOR_OFFSET UNITYSDK_OFFSET(0x14F5B580)

inline static constexpr unsigned int MIGNPGFOPBJ_TypeDefinitionIndex = 60066;

class MIGNPGFOPBJ : public ::HOIFMLPFFMC
{
public:
	::MoleMole::Config::ValueCompareType HFEJKJMHHHM; // 0x40
	::MoleMole::Config::MonsterStrengthType NBLBGFPCCAA; // 0x44

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIGNPGFOPBJ__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + MIGNPGFOPBJ_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MIGNPGFOPBJ_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MIGNPGFOPBJ_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIGNPGFOPBJ_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIGNPGFOPBJ_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MIGNPGFOPBJ_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + MIGNPGFOPBJ_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	static ::MIGNPGFOPBJ* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::MIGNPGFOPBJ*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MIGNPGFOPBJ_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MIGNPGFOPBJ_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MIGNPGFOPBJ_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::MIGNPGFOPBJ* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::MIGNPGFOPBJ*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MIGNPGFOPBJ_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
