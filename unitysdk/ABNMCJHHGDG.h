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
namespace MoleMole::Config { class ConfigMovement; }
namespace MoleMole::Config { class ConfigRotation; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define ABNMCJHHGDG_ANPIBGMDBNP_OFFSET UNITYSDK_OFFSET(0x1576E320)
#define ABNMCJHHGDG_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1576E6A0)
#define ABNMCJHHGDG_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1576E610)
#define ABNMCJHHGDG_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1576E390)
#define ABNMCJHHGDG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1576E330)
#define ABNMCJHHGDG_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1576E7B0)
#define ABNMCJHHGDG_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1576E830)
#define ABNMCJHHGDG_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x1576E230)
#define ABNMCJHHGDG_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1576EE30)
#define ABNMCJHHGDG_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1576E7A0)
#define ABNMCJHHGDG_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x1576EF90)
#define ABNMCJHHGDG_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1576F070)
#define ABNMCJHHGDG__CTOR_OFFSET UNITYSDK_OFFSET(0x1576EE20)

inline static constexpr unsigned int ABNMCJHHGDG_TypeDefinitionIndex = 89332;

class ABNMCJHHGDG : public ::MCMCOLAGFFI
{
public:
	::System::String* LCDHNLOFDKG; // 0x50
	::MoleMole::Config::ConfigMovement* CMOGHGCMKJC; // 0x58
	::System::String* CBGBKEPFGAJ; // 0x60
	::MoleMole::Config::ConfigRotation* AAIHHFNCIAL; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABNMCJHHGDG__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + ABNMCJHHGDG_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::ECKKAMFCIHA ANPIBGMDBNP()
	{
		return ((::ECKKAMFCIHA(*)(::PVOID))((::PBYTE)hIl2Cpp + ABNMCJHHGDG_ANPIBGMDBNP_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + ABNMCJHHGDG_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + ABNMCJHHGDG_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + ABNMCJHHGDG_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ABNMCJHHGDG_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + ABNMCJHHGDG_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::ABNMCJHHGDG* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::ABNMCJHHGDG*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + ABNMCJHHGDG_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + ABNMCJHHGDG_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + ABNMCJHHGDG_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	static ::ABNMCJHHGDG* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::ABNMCJHHGDG*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + ABNMCJHHGDG_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + ABNMCJHHGDG_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
