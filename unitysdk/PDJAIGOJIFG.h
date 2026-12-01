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

#define PDJAIGOJIFG_ANPIBGMDBNP_OFFSET UNITYSDK_OFFSET(0x165F0420)
#define PDJAIGOJIFG_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x165F0AD0)
#define PDJAIGOJIFG_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x165F09F0)
#define PDJAIGOJIFG_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x165F0490)
#define PDJAIGOJIFG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x165F0430)
#define PDJAIGOJIFG_FROMFLX_OFFSET UNITYSDK_OFFSET(0x165F0BE0)
#define PDJAIGOJIFG_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x165F0C60)
#define PDJAIGOJIFG_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x165F0320)
#define PDJAIGOJIFG_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x165F1AF0)
#define PDJAIGOJIFG_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x165F0BD0)
#define PDJAIGOJIFG_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x165F1C50)
#define PDJAIGOJIFG_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x165F1940)
#define PDJAIGOJIFG__CTOR_OFFSET UNITYSDK_OFFSET(0x165F1930)

inline static constexpr unsigned int PDJAIGOJIFG_TypeDefinitionIndex = 70779;

class PDJAIGOJIFG : public ::MCMCOLAGFFI
{
public:
	::MoleMole::Config::DynamicInt* HAPKFAJLOMC; // 0x50
	::MoleMole::Config::DynamicString* KBKBOKNIENN; // 0x58
	::MoleMole::Config::DynamicInt* FILEKAJGMOE; // 0x60
	::MoleMole::Config::DynamicInt* BPPIGMMBECO; // 0x68
	::BCBFFNCKACP* NPDCFIIADEN; // 0x70
	::MoleMole::Config::DynamicFloat* LLINLIIBHJK; // 0x78
	::MoleMole::Config::ConfigPosRot* KBLCMACKCPN; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDJAIGOJIFG__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + PDJAIGOJIFG_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::ECKKAMFCIHA ANPIBGMDBNP()
	{
		return ((::ECKKAMFCIHA(*)(::PVOID))((::PBYTE)hIl2Cpp + PDJAIGOJIFG_ANPIBGMDBNP_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PDJAIGOJIFG_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + PDJAIGOJIFG_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + PDJAIGOJIFG_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PDJAIGOJIFG_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + PDJAIGOJIFG_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::PDJAIGOJIFG* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::PDJAIGOJIFG*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PDJAIGOJIFG_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + PDJAIGOJIFG_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::PDJAIGOJIFG* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::PDJAIGOJIFG*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + PDJAIGOJIFG_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + PDJAIGOJIFG_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PDJAIGOJIFG_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
