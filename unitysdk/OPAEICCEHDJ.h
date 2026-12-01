#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MCMCOLAGFFI.h"
#include "unitysdk/MoleMole/Config/EnterBattleState.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HJHDHIOGGAI;
class LODKMMPEDHL;
class OGINGNBBIHJ;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class DynamicFloat; }
namespace MoleMole::Config { class DynamicInt; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define OPAEICCEHDJ_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x15E2E5E0)
#define OPAEICCEHDJ_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x15E2E4F0)
#define OPAEICCEHDJ_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x15E2D900)
#define OPAEICCEHDJ_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x15E2D8A0)
#define OPAEICCEHDJ_FROMFLX_OFFSET UNITYSDK_OFFSET(0x15E2E6F0)
#define OPAEICCEHDJ_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x15E2E770)
#define OPAEICCEHDJ_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x15E2D040)
#define OPAEICCEHDJ_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x15E30590)
#define OPAEICCEHDJ_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x15E2E6E0)
#define OPAEICCEHDJ_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x15E306F0)
#define OPAEICCEHDJ_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x15E307D0)
#define OPAEICCEHDJ__CTOR_OFFSET UNITYSDK_OFFSET(0x15E30560)

inline static constexpr unsigned int OPAEICCEHDJ_TypeDefinitionIndex = 68558;

class OPAEICCEHDJ : public ::MCMCOLAGFFI
{
public:
	::MoleMole::Config::DynamicInt* OENKDOLEFEE; // 0x50
	::MoleMole::Config::DynamicInt* GAPMAHBNNFD; // 0x58
	::MoleMole::Config::DynamicFloat* JDFMDHFKBEB; // 0x60
	::MoleMole::Config::DynamicFloat* KBADOJPKILC; // 0x68
	::MoleMole::Config::DynamicFloat* LANEJJKEKPJ; // 0x70
	::System::String* BGMJBPILAPC; // 0x78
	::MoleMole::Config::DynamicFloat* GAIHDCCGPNP; // 0x80
	::MoleMole::Config::DynamicFloat* JFOGFIOOONH; // 0x88
	::System::Boolean CNIKIKDNMGP; // 0x90
	::System::Boolean LIOALDBICPL; // 0x91
	::System::Boolean MPFJJKNLGGM; // 0x92
	::System::Boolean OGDFMCLEMAK; // 0x93
	::System::Boolean PCCMAJPEIIN; // 0x94
	::System::Boolean DHGHHJNMMOH; // 0x95
	::System::Boolean PBCJJLHAOLD; // 0x96
	::System::Boolean BEKDNKCLEOA; // 0x97
	::MoleMole::Config::EnterBattleState HOGBGHHADNN; // 0x98
	::System::Boolean GLLFDBFDFAO; // 0x9C
	::System::Boolean FEIOHOJDMOL; // 0x9D
	::System::Boolean HMGHOIENDJD; // 0x9E
	::System::Boolean CLIAHNOOLPI; // 0x9F

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPAEICCEHDJ__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + OPAEICCEHDJ_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OPAEICCEHDJ_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + OPAEICCEHDJ_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + OPAEICCEHDJ_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OPAEICCEHDJ_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + OPAEICCEHDJ_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::OPAEICCEHDJ* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::OPAEICCEHDJ*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + OPAEICCEHDJ_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + OPAEICCEHDJ_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OPAEICCEHDJ_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + OPAEICCEHDJ_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::OPAEICCEHDJ* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::OPAEICCEHDJ*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OPAEICCEHDJ_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
