#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ECKKAMFCIHA.h"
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

#define FJFPOELHCEF_ANPIBGMDBNP_OFFSET UNITYSDK_OFFSET(0x17ED53A0)
#define FJFPOELHCEF_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x17ED59C0)
#define FJFPOELHCEF_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x17ED58F0)
#define FJFPOELHCEF_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x17ED5410)
#define FJFPOELHCEF_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x17ED53B0)
#define FJFPOELHCEF_FROMFLX_OFFSET UNITYSDK_OFFSET(0x17ED5AD0)
#define FJFPOELHCEF_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x17ED5B50)
#define FJFPOELHCEF_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x17ED52A0)
#define FJFPOELHCEF_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x17ED6900)
#define FJFPOELHCEF_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x17ED5AC0)
#define FJFPOELHCEF_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x17ED6670)
#define FJFPOELHCEF_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x17ED6750)
#define FJFPOELHCEF__CTOR_OFFSET UNITYSDK_OFFSET(0x17ED6660)

inline static constexpr unsigned int FJFPOELHCEF_TypeDefinitionIndex = 39638;

class FJFPOELHCEF : public ::MCMCOLAGFFI
{
public:
	::MoleMole::Config::DynamicString* KBKBOKNIENN; // 0x50
	::MoleMole::Config::DynamicFloat* LLINLIIBHJK; // 0x58
	::MoleMole::Config::DynamicInt* FILEKAJGMOE; // 0x60
	::BCBFFNCKACP* NPDCFIIADEN; // 0x68
	::MoleMole::Config::ConfigPosRot* KBLCMACKCPN; // 0x70
	::MoleMole::Config::DynamicInt* HAPKFAJLOMC; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJFPOELHCEF__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + FJFPOELHCEF_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::ECKKAMFCIHA ANPIBGMDBNP()
	{
		return ((::ECKKAMFCIHA(*)(::PVOID))((::PBYTE)hIl2Cpp + FJFPOELHCEF_ANPIBGMDBNP_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FJFPOELHCEF_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + FJFPOELHCEF_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + FJFPOELHCEF_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FJFPOELHCEF_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + FJFPOELHCEF_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + FJFPOELHCEF_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FJFPOELHCEF_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + FJFPOELHCEF_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	static ::FJFPOELHCEF* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::FJFPOELHCEF*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FJFPOELHCEF_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::FJFPOELHCEF* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::FJFPOELHCEF*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + FJFPOELHCEF_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
