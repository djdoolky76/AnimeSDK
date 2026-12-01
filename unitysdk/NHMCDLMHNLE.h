#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MCMCOLAGFFI.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class BCBFFNCKACP;
class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HJHDHIOGGAI;
class LODKMMPEDHL;
class OGINGNBBIHJ;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ConfigPosRot; }
namespace MoleMole::Config { class DynamicFloat; }
namespace MoleMole::Config { class DynamicInt; }
namespace MoleMole::Config { class DynamicString; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define NHMCDLMHNLE_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x16AF6B60)
#define NHMCDLMHNLE_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x16AF6A90)
#define NHMCDLMHNLE_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x16AF65B0)
#define NHMCDLMHNLE_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x16AF6550)
#define NHMCDLMHNLE_FROMFLX_OFFSET UNITYSDK_OFFSET(0x16AF6C70)
#define NHMCDLMHNLE_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x16AF6CF0)
#define NHMCDLMHNLE_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x16AF6450)
#define NHMCDLMHNLE_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x16AF7AA0)
#define NHMCDLMHNLE_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x16AF6C60)
#define NHMCDLMHNLE_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x16AF7810)
#define NHMCDLMHNLE_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x16AF78F0)
#define NHMCDLMHNLE__CTOR_OFFSET UNITYSDK_OFFSET(0x16AF7800)

inline static constexpr unsigned int NHMCDLMHNLE_TypeDefinitionIndex = 68362;

class NHMCDLMHNLE : public ::MCMCOLAGFFI
{
public:
	::BCBFFNCKACP* NPDCFIIADEN; // 0x50
	::MoleMole::Config::DynamicInt* FILEKAJGMOE; // 0x58
	::MoleMole::Config::DynamicString* KBKBOKNIENN; // 0x60
	::MoleMole::Config::DynamicInt* EMHCMNLDMKM; // 0x68
	::MoleMole::Config::DynamicFloat* LLINLIIBHJK; // 0x70
	::MoleMole::Config::ConfigPosRot* KBLCMACKCPN; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHMCDLMHNLE__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + NHMCDLMHNLE_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NHMCDLMHNLE_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + NHMCDLMHNLE_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + NHMCDLMHNLE_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NHMCDLMHNLE_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NHMCDLMHNLE_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + NHMCDLMHNLE_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	static ::NHMCDLMHNLE* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::NHMCDLMHNLE*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NHMCDLMHNLE_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::NHMCDLMHNLE* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::NHMCDLMHNLE*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NHMCDLMHNLE_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NHMCDLMHNLE_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + NHMCDLMHNLE_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
