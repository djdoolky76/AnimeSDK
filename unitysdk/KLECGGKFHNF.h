#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MCMCOLAGFFI.h"
#include "unitysdk/MoleMole/Config/EntitySkillType.h"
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
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define KLECGGKFHNF_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x135C1AE0)
#define KLECGGKFHNF_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x135C1A70)
#define KLECGGKFHNF_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x135C17F0)
#define KLECGGKFHNF_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x135C1790)
#define KLECGGKFHNF_FROMFLX_OFFSET UNITYSDK_OFFSET(0x135C1BF0)
#define KLECGGKFHNF_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x135C1C70)
#define KLECGGKFHNF_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x135C16A0)
#define KLECGGKFHNF_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x135C2110)
#define KLECGGKFHNF_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x135C1BE0)
#define KLECGGKFHNF_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x135C2420)
#define KLECGGKFHNF_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x135C2270)
#define KLECGGKFHNF__CTOR_OFFSET UNITYSDK_OFFSET(0x135C2100)

inline static constexpr unsigned int KLECGGKFHNF_TypeDefinitionIndex = 61419;

class KLECGGKFHNF : public ::MCMCOLAGFFI
{
public:
	::System::String* CFPDBOMKJJP; // 0x50
	::MoleMole::Config::DynamicFloat* PIIIGFLJOPE; // 0x58
	::MoleMole::Config::EntitySkillType NPFPHLCMAGB; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLECGGKFHNF__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + KLECGGKFHNF_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KLECGGKFHNF_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + KLECGGKFHNF_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + KLECGGKFHNF_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KLECGGKFHNF_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + KLECGGKFHNF_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::KLECGGKFHNF* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::KLECGGKFHNF*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + KLECGGKFHNF_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + KLECGGKFHNF_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::KLECGGKFHNF* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::KLECGGKFHNF*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KLECGGKFHNF_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KLECGGKFHNF_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + KLECGGKFHNF_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}
};
