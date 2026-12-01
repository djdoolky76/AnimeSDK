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

#define KBFEAACLJLA_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x16B7DB60)
#define KBFEAACLJLA_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x16B7DAE0)
#define KBFEAACLJLA_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x16B7D850)
#define KBFEAACLJLA_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x16B7D7F0)
#define KBFEAACLJLA_FROMFLX_OFFSET UNITYSDK_OFFSET(0x16B7DC70)
#define KBFEAACLJLA_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x16B7DCF0)
#define KBFEAACLJLA_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x16B7D6F0)
#define KBFEAACLJLA_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x16B7E220)
#define KBFEAACLJLA_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x16B7DC60)
#define KBFEAACLJLA_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x16B7E530)
#define KBFEAACLJLA_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x16B7E380)
#define KBFEAACLJLA__CTOR_OFFSET UNITYSDK_OFFSET(0x16B7E1B0)

inline static constexpr unsigned int KBFEAACLJLA_TypeDefinitionIndex = 77782;

class KBFEAACLJLA : public ::MCMCOLAGFFI
{
public:
	::MoleMole::Config::DynamicString* BGMJBPILAPC; // 0x50
	::MoleMole::Config::DynamicInt* EIHLHAHOKEK; // 0x58
	::MoleMole::Config::DynamicString* AOIBCEILGFI; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBFEAACLJLA__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + KBFEAACLJLA_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KBFEAACLJLA_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + KBFEAACLJLA_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBFEAACLJLA_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KBFEAACLJLA_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + KBFEAACLJLA_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + KBFEAACLJLA_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::KBFEAACLJLA* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::KBFEAACLJLA*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + KBFEAACLJLA_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KBFEAACLJLA_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::KBFEAACLJLA* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::KBFEAACLJLA*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KBFEAACLJLA_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + KBFEAACLJLA_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}
};
