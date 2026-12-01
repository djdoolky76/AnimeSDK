#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MCMCOLAGFFI.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HJHDHIOGGAI;
class LODKMMPEDHL;
class OGINGNBBIHJ;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class HitWallCameraShakeConfig; }
namespace MoleMole::Config { class RaycastHitWallEffectConfig; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define KDBCDKNDNKM_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1583CB90)
#define KDBCDKNDNKM_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1583CB20)
#define KDBCDKNDNKM_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1583C870)
#define KDBCDKNDNKM_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1583C810)
#define KDBCDKNDNKM_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1583CCA0)
#define KDBCDKNDNKM_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1583CD20)
#define KDBCDKNDNKM_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x1583C710)
#define KDBCDKNDNKM_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1583D3F0)
#define KDBCDKNDNKM_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1583CC90)
#define KDBCDKNDNKM_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x1583D310)
#define KDBCDKNDNKM_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1583D160)
#define KDBCDKNDNKM__CTOR_OFFSET UNITYSDK_OFFSET(0x1583D150)

inline static constexpr unsigned int KDBCDKNDNKM_TypeDefinitionIndex = 84718;

class KDBCDKNDNKM : public ::MCMCOLAGFFI
{
public:
	::MoleMole::Config::HitWallCameraShakeConfig* AOKFMADAHFD; // 0x50
	::MoleMole::Config::RaycastHitWallEffectConfig* PJMHBMAEFJP; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDBCDKNDNKM__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + KDBCDKNDNKM_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KDBCDKNDNKM_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + KDBCDKNDNKM_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + KDBCDKNDNKM_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KDBCDKNDNKM_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + KDBCDKNDNKM_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + KDBCDKNDNKM_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::KDBCDKNDNKM* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::KDBCDKNDNKM*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KDBCDKNDNKM_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KDBCDKNDNKM_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + KDBCDKNDNKM_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	static ::KDBCDKNDNKM* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::KDBCDKNDNKM*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + KDBCDKNDNKM_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
