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
namespace MoleMole::Config { class ConfigPosRot; }
namespace MoleMole::Config { class DynamicInt; }
namespace MoleMole::Config { class DynamicString; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define KNPPBLNFJIH_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1A702280)
#define KNPPBLNFJIH_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1A7021D0)
#define KNPPBLNFJIH_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1A701D60)
#define KNPPBLNFJIH_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1A701D00)
#define KNPPBLNFJIH_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1A702390)
#define KNPPBLNFJIH_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1A702410)
#define KNPPBLNFJIH_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x1A701C00)
#define KNPPBLNFJIH_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1A702D20)
#define KNPPBLNFJIH_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1A702380)
#define KNPPBLNFJIH_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x1A703030)
#define KNPPBLNFJIH_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1A702E80)
#define KNPPBLNFJIH__CTOR_OFFSET UNITYSDK_OFFSET(0x1A702D10)

inline static constexpr unsigned int KNPPBLNFJIH_TypeDefinitionIndex = 76720;

class KNPPBLNFJIH : public ::MCMCOLAGFFI
{
public:
	::MoleMole::Config::DynamicInt* FILEKAJGMOE; // 0x50
	::MoleMole::Config::DynamicInt* EIHLHAHOKEK; // 0x58
	::MoleMole::Config::DynamicString* BGMJBPILAPC; // 0x60
	::MoleMole::Config::DynamicString* KBKBOKNIENN; // 0x68
	::MoleMole::Config::ConfigPosRot* KBLCMACKCPN; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNPPBLNFJIH__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + KNPPBLNFJIH_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KNPPBLNFJIH_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + KNPPBLNFJIH_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNPPBLNFJIH_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KNPPBLNFJIH_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + KNPPBLNFJIH_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::KNPPBLNFJIH* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::KNPPBLNFJIH*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + KNPPBLNFJIH_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + KNPPBLNFJIH_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KNPPBLNFJIH_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::KNPPBLNFJIH* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::KNPPBLNFJIH*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KNPPBLNFJIH_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + KNPPBLNFJIH_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}
};
