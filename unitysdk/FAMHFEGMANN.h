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
namespace MoleMole::Config { class DynamicFloat; }
namespace MoleMole::Config { class DynamicInt; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FAMHFEGMANN_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x156F92C0)
#define FAMHFEGMANN_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x156F91F0)
#define FAMHFEGMANN_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x156F8C70)
#define FAMHFEGMANN_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x156F8C10)
#define FAMHFEGMANN_FROMFLX_OFFSET UNITYSDK_OFFSET(0x156F93D0)
#define FAMHFEGMANN_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x156F9450)
#define FAMHFEGMANN_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x156F8620)
#define FAMHFEGMANN_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x156FA590)
#define FAMHFEGMANN_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x156F93C0)
#define FAMHFEGMANN_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x156FA4B0)
#define FAMHFEGMANN_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x156FA300)
#define FAMHFEGMANN__CTOR_OFFSET UNITYSDK_OFFSET(0x156FA2F0)

inline static constexpr unsigned int FAMHFEGMANN_TypeDefinitionIndex = 49294;

class FAMHFEGMANN : public ::MCMCOLAGFFI
{
public:
	::MoleMole::Config::DynamicFloat* DAPKJJAHLLN; // 0x50
	::MoleMole::Config::DynamicFloat* LFHKKKENIIO; // 0x58
	::System::Collections::Generic::List_1<::System::Int32>* NBHDFKGEEBL; // 0x60
	::MoleMole::Config::DynamicFloat* HJJFNIJOBKB; // 0x68
	::System::Collections::Generic::List_1<::System::Int32>* DKLEDGAKCMN; // 0x70
	::MoleMole::Config::DynamicInt* EPLFINCPFND; // 0x78
	::UnityEngine::Vector3 BJHPNOHNBLN; // 0x80
	::System::Boolean LDOPHLEKHKF; // 0x8C
	::System::Boolean NMHOECHCNMG; // 0x8D

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAMHFEGMANN__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + FAMHFEGMANN_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FAMHFEGMANN_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + FAMHFEGMANN_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + FAMHFEGMANN_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FAMHFEGMANN_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + FAMHFEGMANN_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + FAMHFEGMANN_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::FAMHFEGMANN* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::FAMHFEGMANN*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FAMHFEGMANN_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + FAMHFEGMANN_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	static ::FAMHFEGMANN* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::FAMHFEGMANN*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + FAMHFEGMANN_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FAMHFEGMANN_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
