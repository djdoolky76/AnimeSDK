#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ECKKAMFCIHA.h"
#include "unitysdk/MCMCOLAGFFI.h"
#include "unitysdk/MoleMole/Config/BaseProperty.h"
#include "unitysdk/MoleMole/Config/PropertyModifyFunction.h"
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

#define CHABBIEPGLN_ANPIBGMDBNP_OFFSET UNITYSDK_OFFSET(0x14256E70)
#define CHABBIEPGLN_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x14257290)
#define CHABBIEPGLN_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x14257210)
#define CHABBIEPGLN_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x14256EE0)
#define CHABBIEPGLN_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x14256E80)
#define CHABBIEPGLN_FROMFLX_OFFSET UNITYSDK_OFFSET(0x142573A0)
#define CHABBIEPGLN_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x14257420)
#define CHABBIEPGLN_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x14256D80)
#define CHABBIEPGLN_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x14257E10)
#define CHABBIEPGLN_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x14257390)
#define CHABBIEPGLN_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x14257D30)
#define CHABBIEPGLN_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x14257B80)
#define CHABBIEPGLN__CTOR_OFFSET UNITYSDK_OFFSET(0x14257B70)

inline static constexpr unsigned int CHABBIEPGLN_TypeDefinitionIndex = 44303;

class CHABBIEPGLN : public ::MCMCOLAGFFI
{
public:
	::MoleMole::Config::DynamicFloat* JELEMDACHCL; // 0x50
	::System::String* GFKNPJPGEJG; // 0x58
	::MoleMole::Config::DynamicFloat* AECLHNKEKLK; // 0x60
	::MoleMole::Config::BaseProperty BKBLGBKJJJL; // 0x68
	::MoleMole::Config::PropertyModifyFunction DNLFGAKJKIC; // 0x6C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHABBIEPGLN__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + CHABBIEPGLN_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::ECKKAMFCIHA ANPIBGMDBNP()
	{
		return ((::ECKKAMFCIHA(*)(::PVOID))((::PBYTE)hIl2Cpp + CHABBIEPGLN_ANPIBGMDBNP_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CHABBIEPGLN_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + CHABBIEPGLN_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHABBIEPGLN_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHABBIEPGLN_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + CHABBIEPGLN_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::CHABBIEPGLN* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::CHABBIEPGLN*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CHABBIEPGLN_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CHABBIEPGLN_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + CHABBIEPGLN_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + CHABBIEPGLN_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	static ::CHABBIEPGLN* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::CHABBIEPGLN*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + CHABBIEPGLN_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
