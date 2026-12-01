#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MCMCOLAGFFI.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HJHDHIOGGAI;
class LODKMMPEDHL;
class OGINGNBBIHJ;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ConfigPosRot; }
namespace MoleMole::Config { class DynamicFloat; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define GNOBFIBGMFE_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x13A2A700)
#define GNOBFIBGMFE_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x13A2A680)
#define GNOBFIBGMFE_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x13A2A2A0)
#define GNOBFIBGMFE_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x13A2A240)
#define GNOBFIBGMFE_FROMFLX_OFFSET UNITYSDK_OFFSET(0x13A2A810)
#define GNOBFIBGMFE_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x13A2A890)
#define GNOBFIBGMFE_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x13A2A140)
#define GNOBFIBGMFE_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x13A2B140)
#define GNOBFIBGMFE_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x13A2A800)
#define GNOBFIBGMFE_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x13A2B2A0)
#define GNOBFIBGMFE_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x13A2AF90)
#define GNOBFIBGMFE__CTOR_OFFSET UNITYSDK_OFFSET(0x13A2AF80)

inline static constexpr unsigned int GNOBFIBGMFE_TypeDefinitionIndex = 72500;

class GNOBFIBGMFE : public ::MCMCOLAGFFI
{
public:
	::MoleMole::Config::DynamicFloat* KNCHBANGCGA; // 0x50
	::MoleMole::Config::DynamicFloat* HJJFNIJOBKB; // 0x58
	::MoleMole::Config::ConfigPosRot* EBEFFGINCNB; // 0x60
	::UnityEngine::Vector3 MMELOEMIBPL; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNOBFIBGMFE__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + GNOBFIBGMFE_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GNOBFIBGMFE_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + GNOBFIBGMFE_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + GNOBFIBGMFE_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GNOBFIBGMFE_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + GNOBFIBGMFE_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::GNOBFIBGMFE* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::GNOBFIBGMFE*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GNOBFIBGMFE_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GNOBFIBGMFE_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::GNOBFIBGMFE* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::GNOBFIBGMFE*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + GNOBFIBGMFE_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + GNOBFIBGMFE_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + GNOBFIBGMFE_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
