#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MCMCOLAGFFI.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"
#include "unitysdk/UnityEngine/Vector3.h"

class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HJHDHIOGGAI;
class LODKMMPEDHL;
class OGINGNBBIHJ;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ConfigPosRot; }
namespace MoleMole::Config { class DynamicFloat; }
namespace MoleMole::Config { class DynamicInt; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define KDMDJBACJKO_BGPOOBOCDBB_OFFSET UNITYSDK_OFFSET(0x10B86210)
#define KDMDJBACJKO_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x10B86C40)
#define KDMDJBACJKO_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x10B86B60)
#define KDMDJBACJKO_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x10B865B0)
#define KDMDJBACJKO_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x10B86550)
#define KDMDJBACJKO_FROMFLX_OFFSET UNITYSDK_OFFSET(0x10B86D50)
#define KDMDJBACJKO_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x10B86DD0)
#define KDMDJBACJKO_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x10B85B70)
#define KDMDJBACJKO_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x10B87E40)
#define KDMDJBACJKO_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x10B86D40)
#define KDMDJBACJKO_ILHMOLBJOMH_OFFSET UNITYSDK_OFFSET(0x10B86320)
#define KDMDJBACJKO_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x10B88150)
#define KDMDJBACJKO_NGBHNKNFODH_OFFSET UNITYSDK_OFFSET(0x10B86090)
#define KDMDJBACJKO_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x10B87FA0)
#define KDMDJBACJKO__CTOR_OFFSET UNITYSDK_OFFSET(0x10B87DC0)

inline static constexpr unsigned int KDMDJBACJKO_TypeDefinitionIndex = 53354;

class KDMDJBACJKO : public ::MCMCOLAGFFI
{
public:
	::MoleMole::Config::DynamicFloat* HNAFGPOGNLA; // 0x50
	::MoleMole::Config::DynamicInt* MOIANBDMFEH; // 0x58
	::MoleMole::Config::DynamicFloat* HKDCCMJGOHM; // 0x60
	::System::String* FCFGLHDOJFJ; // 0x68
	::MoleMole::Config::DynamicFloat* FANELKMAOHL; // 0x70
	::MoleMole::Config::DynamicInt* ANCJIPLOCIP; // 0x78
	::MoleMole::Config::ConfigPosRot* PGFGLJEEDPM; // 0x80
	::System::Boolean BNJBCGNFCFO; // 0x88
	::System::Boolean HJHOECPBPOH; // 0x89

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDMDJBACJKO__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + KDMDJBACJKO_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KDMDJBACJKO_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + KDMDJBACJKO_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + KDMDJBACJKO_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KDMDJBACJKO_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + KDMDJBACJKO_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::KDMDJBACJKO* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::KDMDJBACJKO*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + KDMDJBACJKO_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::UnityEngine::Vector3 BGPOOBOCDBB(::MoleMole::Battle::Entity* KDGLIEKCDJB)
	{
		return ((::UnityEngine::Vector3(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + KDMDJBACJKO_BGPOOBOCDBB_OFFSET))(KDGLIEKCDJB);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KDMDJBACJKO_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::UnityEngine::Vector3 ILHMOLBJOMH(::UnityEngine::Vector3 CPMPJPMLDEK, ::System::Single ADNKKNKHDBA)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + KDMDJBACJKO_ILHMOLBJOMH_OFFSET))(CPMPJPMLDEK, ADNKKNKHDBA);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + KDMDJBACJKO_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::KDMDJBACJKO* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::KDMDJBACJKO*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KDMDJBACJKO_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean NGBHNKNFODH(::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::EEDKBBELBEL* FEDKEGKPIPC, ::UnityEngine::Vector3& FAMHCMKDHNF)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::EEDKBBELBEL*, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + KDMDJBACJKO_NGBHNKNFODH_OFFSET))(this, KDGLIEKCDJB, AKKLNKEOECJ, FEDKEGKPIPC, FAMHCMKDHNF);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + KDMDJBACJKO_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}
};
