#pragma once
#include "unitysdk/unitysdk.h"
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
namespace MoleMole::Config { class DynamicFloat; }
namespace MoleMole::Config { class DynamicString; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OOHHMCDGHAA_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x143FA620)
#define OOHHMCDGHAA_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x143FA550)
#define OOHHMCDGHAA_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x143F9F80)
#define OOHHMCDGHAA_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x143F9F20)
#define OOHHMCDGHAA_FROMFLX_OFFSET UNITYSDK_OFFSET(0x143FA730)
#define OOHHMCDGHAA_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x143FA7B0)
#define OOHHMCDGHAA_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x143F9E20)
#define OOHHMCDGHAA_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x143FB650)
#define OOHHMCDGHAA_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x143FA720)
#define OOHHMCDGHAA_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x143FB7B0)
#define OOHHMCDGHAA_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x143FB4A0)
#define OOHHMCDGHAA__CTOR_OFFSET UNITYSDK_OFFSET(0x143FB490)

inline static constexpr unsigned int OOHHMCDGHAA_TypeDefinitionIndex = 96478;

class OOHHMCDGHAA : public ::MCMCOLAGFFI
{
public:
	::System::String* EAFEIAPMFFF; // 0x50
	::MoleMole::Config::DynamicString* OAKGIDLIDFF; // 0x58
	::MoleMole::Config::DynamicFloat* DHALPFAGOGC; // 0x60
	::System::Collections::Generic::List_1<::System::String*>* CHLEIGHIJED; // 0x68
	::MoleMole::Config::DynamicString* OFGLFNDMMEG; // 0x70
	::System::String* KKIBLNPAACD; // 0x78
	::System::Boolean CNLNJGHJDCB; // 0x80
	::System::Byte _padding0[0x3];
	::MoleMole::Config::AbilityTargetting DGGPFHIPHDL; // 0x84

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOHHMCDGHAA__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + OOHHMCDGHAA_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OOHHMCDGHAA_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + OOHHMCDGHAA_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + OOHHMCDGHAA_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OOHHMCDGHAA_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + OOHHMCDGHAA_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::OOHHMCDGHAA* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::OOHHMCDGHAA*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OOHHMCDGHAA_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::OOHHMCDGHAA* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::OOHHMCDGHAA*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + OOHHMCDGHAA_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OOHHMCDGHAA_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + OOHHMCDGHAA_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + OOHHMCDGHAA_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
