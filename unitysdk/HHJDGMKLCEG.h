#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DJGBFCCNAOM.h"
#include "unitysdk/ECKKAMFCIHA.h"
#include "unitysdk/MCMCOLAGFFI.h"
#include "unitysdk/MPOGGDDDHKD.h"
#include "unitysdk/MoleMole/Config/EntitySkillType.h"
#include "unitysdk/OKHLFOELKOF.h"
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

#define HHJDGMKLCEG_ANPIBGMDBNP_OFFSET UNITYSDK_OFFSET(0x11B671C0)
#define HHJDGMKLCEG_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x11B676A0)
#define HHJDGMKLCEG_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x11B67620)
#define HHJDGMKLCEG_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x11B67230)
#define HHJDGMKLCEG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x11B671D0)
#define HHJDGMKLCEG_FROMFLX_OFFSET UNITYSDK_OFFSET(0x11B677B0)
#define HHJDGMKLCEG_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x11B67830)
#define HHJDGMKLCEG_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x11B670D0)
#define HHJDGMKLCEG_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x11B68430)
#define HHJDGMKLCEG_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x11B677A0)
#define HHJDGMKLCEG_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x11B68590)
#define HHJDGMKLCEG_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x11B68670)
#define HHJDGMKLCEG__CTOR_OFFSET UNITYSDK_OFFSET(0x11B68420)

inline static constexpr unsigned int HHJDGMKLCEG_TypeDefinitionIndex = 39447;

class HHJDGMKLCEG : public ::MCMCOLAGFFI
{
public:
	::MoleMole::Config::DynamicFloat* PHJMDAFLPPL; // 0x50
	::MoleMole::Config::DynamicFloat* AAJFPGMKOPB; // 0x58
	::System::String* CFPDBOMKJJP; // 0x60
	::MPOGGDDDHKD NOPKMCBDMHM; // 0x68
	::MoleMole::Config::EntitySkillType NPFPHLCMAGB; // 0x6C
	::DJGBFCCNAOM MNBGDHJBDCF; // 0x70
	::OKHLFOELKOF NPCGCDKIMEG; // 0x74
	::System::Boolean MJALHHALLOM; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHJDGMKLCEG__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + HHJDGMKLCEG_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::ECKKAMFCIHA ANPIBGMDBNP()
	{
		return ((::ECKKAMFCIHA(*)(::PVOID))((::PBYTE)hIl2Cpp + HHJDGMKLCEG_ANPIBGMDBNP_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HHJDGMKLCEG_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + HHJDGMKLCEG_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + HHJDGMKLCEG_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HHJDGMKLCEG_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + HHJDGMKLCEG_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::HHJDGMKLCEG* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::HHJDGMKLCEG*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + HHJDGMKLCEG_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + HHJDGMKLCEG_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + HHJDGMKLCEG_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::HHJDGMKLCEG* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::HHJDGMKLCEG*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HHJDGMKLCEG_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HHJDGMKLCEG_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
