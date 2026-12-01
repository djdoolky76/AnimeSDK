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
namespace MoleMole::Config { class ConfigDynamicValue; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DCEHDOCMLJC_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x192F0970)
#define DCEHDOCMLJC_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x192F08F0)
#define DCEHDOCMLJC_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x192F0610)
#define DCEHDOCMLJC_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x192F05B0)
#define DCEHDOCMLJC_FROMFLX_OFFSET UNITYSDK_OFFSET(0x192F0A80)
#define DCEHDOCMLJC_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x192F0B00)
#define DCEHDOCMLJC_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x192F04C0)
#define DCEHDOCMLJC_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x192F12A0)
#define DCEHDOCMLJC_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x192F0A70)
#define DCEHDOCMLJC_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x192F1010)
#define DCEHDOCMLJC_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x192F10F0)
#define DCEHDOCMLJC__CTOR_OFFSET UNITYSDK_OFFSET(0x192F1000)

inline static constexpr unsigned int DCEHDOCMLJC_TypeDefinitionIndex = 67275;

class DCEHDOCMLJC : public ::MCMCOLAGFFI
{
public:
	::System::String* IKJGAHAEIJL; // 0x50
	::System::String* KELCDBHEJEF; // 0x58
	::System::Collections::Generic::List_1<::MoleMole::Config::ConfigDynamicValue*>* PAGMKJKPCBE; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCEHDOCMLJC__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + DCEHDOCMLJC_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DCEHDOCMLJC_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + DCEHDOCMLJC_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCEHDOCMLJC_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DCEHDOCMLJC_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + DCEHDOCMLJC_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + DCEHDOCMLJC_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	static ::DCEHDOCMLJC* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::DCEHDOCMLJC*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DCEHDOCMLJC_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::DCEHDOCMLJC* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::DCEHDOCMLJC*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + DCEHDOCMLJC_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DCEHDOCMLJC_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + DCEHDOCMLJC_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
