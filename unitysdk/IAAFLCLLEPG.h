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
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define IAAFLCLLEPG_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x116631F0)
#define IAAFLCLLEPG_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x11663170)
#define IAAFLCLLEPG_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x11662CE0)
#define IAAFLCLLEPG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x11662C80)
#define IAAFLCLLEPG_FROMFLX_OFFSET UNITYSDK_OFFSET(0x11663300)
#define IAAFLCLLEPG_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x11663380)
#define IAAFLCLLEPG_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x11662B90)
#define IAAFLCLLEPG_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x11663F60)
#define IAAFLCLLEPG_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x116632F0)
#define IAAFLCLLEPG_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x11663CD0)
#define IAAFLCLLEPG_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x11663DB0)
#define IAAFLCLLEPG__CTOR_OFFSET UNITYSDK_OFFSET(0x11663CC0)

inline static constexpr unsigned int IAAFLCLLEPG_TypeDefinitionIndex = 53344;

class IAAFLCLLEPG : public ::MCMCOLAGFFI
{
public:
	::System::String* BCKELONGIBB; // 0x50
	::System::String* HMBCDPJDDMN; // 0x58
	::System::String* CEODEODJBCK; // 0x60
	::System::Boolean CCCGAEINPEH; // 0x68
	::System::Boolean NPBFECEAKNN; // 0x69
	::System::Byte _padding0[0x2];
	::MoleMole::Config::AbilityTargetting FKALMMADFEH; // 0x6C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAAFLCLLEPG__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + IAAFLCLLEPG_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IAAFLCLLEPG_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + IAAFLCLLEPG_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + IAAFLCLLEPG_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IAAFLCLLEPG_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + IAAFLCLLEPG_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IAAFLCLLEPG_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + IAAFLCLLEPG_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + IAAFLCLLEPG_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	static ::IAAFLCLLEPG* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::IAAFLCLLEPG*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IAAFLCLLEPG_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::IAAFLCLLEPG* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::IAAFLCLLEPG*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + IAAFLCLLEPG_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
