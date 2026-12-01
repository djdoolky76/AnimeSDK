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
namespace MoleMole::Config { class DynamicInt; }
namespace MoleMole::Config { class DynamicString; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define OKALKCFIDJD_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1503DB10)
#define OKALKCFIDJD_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1503DA90)
#define OKALKCFIDJD_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1503D7D0)
#define OKALKCFIDJD_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1503D770)
#define OKALKCFIDJD_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1503DC20)
#define OKALKCFIDJD_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1503DCA0)
#define OKALKCFIDJD_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x1503D670)
#define OKALKCFIDJD_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1503E440)
#define OKALKCFIDJD_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1503DC10)
#define OKALKCFIDJD_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x1503E1B0)
#define OKALKCFIDJD_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1503E290)
#define OKALKCFIDJD__CTOR_OFFSET UNITYSDK_OFFSET(0x1503E1A0)

inline static constexpr unsigned int OKALKCFIDJD_TypeDefinitionIndex = 90779;

class OKALKCFIDJD : public ::MCMCOLAGFFI
{
public:
	::MoleMole::Config::DynamicString* ADMBAEBCANA; // 0x50
	::MoleMole::Config::DynamicString* BGMJBPILAPC; // 0x58
	::MoleMole::Config::DynamicInt* EIHLHAHOKEK; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKALKCFIDJD__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + OKALKCFIDJD_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OKALKCFIDJD_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + OKALKCFIDJD_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKALKCFIDJD_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OKALKCFIDJD_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + OKALKCFIDJD_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + OKALKCFIDJD_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + OKALKCFIDJD_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	static ::OKALKCFIDJD* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::OKALKCFIDJD*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OKALKCFIDJD_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::OKALKCFIDJD* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::OKALKCFIDJD*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + OKALKCFIDJD_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OKALKCFIDJD_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
