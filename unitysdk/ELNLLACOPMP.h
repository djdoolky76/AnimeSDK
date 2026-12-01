#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ECKKAMFCIHA.h"
#include "unitysdk/MCMCOLAGFFI.h"
#include "unitysdk/MoleMole/Config/AbilityTargetting.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HJHDHIOGGAI;
class LODKMMPEDHL;
class OGINGNBBIHJ;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ConfigEntityAttackProperty; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define ELNLLACOPMP_ANPIBGMDBNP_OFFSET UNITYSDK_OFFSET(0x1730D300)
#define ELNLLACOPMP_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1730D920)
#define ELNLLACOPMP_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1730D850)
#define ELNLLACOPMP_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1730D370)
#define ELNLLACOPMP_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1730D310)
#define ELNLLACOPMP_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1730DA30)
#define ELNLLACOPMP_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1730DAB0)
#define ELNLLACOPMP_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x1730D210)
#define ELNLLACOPMP_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1730EE10)
#define ELNLLACOPMP_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1730DA20)
#define ELNLLACOPMP_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x1730EF70)
#define ELNLLACOPMP_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1730EC60)
#define ELNLLACOPMP__CTOR_OFFSET UNITYSDK_OFFSET(0x1730EC40)

inline static constexpr unsigned int ELNLLACOPMP_TypeDefinitionIndex = 39953;

class ELNLLACOPMP : public ::MCMCOLAGFFI
{
public:
	::System::String* AOPCLFOAJMJ; // 0x50
	::System::String* ELIIDDHMFLF; // 0x58
	::System::String* KJPLFPKNGEB; // 0x60
	::System::String* NHFBFKDJCDG; // 0x68
	::MoleMole::Config::ConfigEntityAttackProperty* KLIIPKANGOA; // 0x70
	::System::String* EHADKGCPGIP; // 0x78
	::System::Single NHDNOEIKMDM; // 0x80
	::System::Boolean IODFKMEFIIG; // 0x84
	::System::Byte _padding0[0x3];
	::MoleMole::Config::AbilityTargetting FFBNGDPFIFC; // 0x88
	::MoleMole::Config::AbilityTargetting JPCJNLNFNEM; // 0x8C
	::MoleMole::Config::AbilityTargetting EACNJOBDFEK; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELNLLACOPMP__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + ELNLLACOPMP_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::ECKKAMFCIHA ANPIBGMDBNP()
	{
		return ((::ECKKAMFCIHA(*)(::PVOID))((::PBYTE)hIl2Cpp + ELNLLACOPMP_ANPIBGMDBNP_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + ELNLLACOPMP_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + ELNLLACOPMP_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + ELNLLACOPMP_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ELNLLACOPMP_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + ELNLLACOPMP_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::ELNLLACOPMP* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::ELNLLACOPMP*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + ELNLLACOPMP_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::ELNLLACOPMP* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::ELNLLACOPMP*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + ELNLLACOPMP_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + ELNLLACOPMP_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + ELNLLACOPMP_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + ELNLLACOPMP_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}
};
