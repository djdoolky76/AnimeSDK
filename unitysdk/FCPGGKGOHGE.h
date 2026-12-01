#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ECKKAMFCIHA.h"
#include "unitysdk/MCMCOLAGFFI.h"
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

#define FCPGGKGOHGE_ANPIBGMDBNP_OFFSET UNITYSDK_OFFSET(0x1BB05DB0)
#define FCPGGKGOHGE_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1BB063E0)
#define FCPGGKGOHGE_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1BB06330)
#define FCPGGKGOHGE_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1BB05E20)
#define FCPGGKGOHGE_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1BB05DC0)
#define FCPGGKGOHGE_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1BB064F0)
#define FCPGGKGOHGE_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1BB06570)
#define FCPGGKGOHGE_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x1BB05C50)
#define FCPGGKGOHGE_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1BB076A0)
#define FCPGGKGOHGE_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1BB064E0)
#define FCPGGKGOHGE_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x1BB075C0)
#define FCPGGKGOHGE_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1BB07410)
#define FCPGGKGOHGE__CTOR_OFFSET UNITYSDK_OFFSET(0x1BB07400)

inline static constexpr unsigned int FCPGGKGOHGE_TypeDefinitionIndex = 61060;

class FCPGGKGOHGE : public ::MCMCOLAGFFI
{
public:
	::MoleMole::Config::DynamicInt* BJLBPDKHIJF; // 0x50
	::MoleMole::Config::DynamicFloat* EHCLCCNAMAB; // 0x58
	::System::String* LNFJMOAPMCL; // 0x60
	::MoleMole::Config::DynamicFloat* CDFFMGIHGEM; // 0x68
	::System::String* BGMJBPILAPC; // 0x70
	::System::Boolean DGMEPCEEGDJ; // 0x78
	::System::Boolean JMFGHNJPHHL; // 0x79
	::System::Boolean JFDPHODIAIB; // 0x7A
	::System::Boolean FHLOILJMHPH; // 0x7B

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCPGGKGOHGE__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + FCPGGKGOHGE_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::ECKKAMFCIHA ANPIBGMDBNP()
	{
		return ((::ECKKAMFCIHA(*)(::PVOID))((::PBYTE)hIl2Cpp + FCPGGKGOHGE_ANPIBGMDBNP_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FCPGGKGOHGE_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + FCPGGKGOHGE_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCPGGKGOHGE_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FCPGGKGOHGE_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + FCPGGKGOHGE_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + FCPGGKGOHGE_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::FCPGGKGOHGE* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::FCPGGKGOHGE*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FCPGGKGOHGE_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + FCPGGKGOHGE_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FCPGGKGOHGE_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::FCPGGKGOHGE* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::FCPGGKGOHGE*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + FCPGGKGOHGE_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
