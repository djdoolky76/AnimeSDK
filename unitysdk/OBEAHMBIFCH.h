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

#define OBEAHMBIFCH_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0xFC24310)
#define OBEAHMBIFCH_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0xFC242A0)
#define OBEAHMBIFCH_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0xFC24050)
#define OBEAHMBIFCH_FROMBINARY_OFFSET UNITYSDK_OFFSET(0xFC23FF0)
#define OBEAHMBIFCH_FROMFLX_OFFSET UNITYSDK_OFFSET(0xFC24420)
#define OBEAHMBIFCH_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0xFC244A0)
#define OBEAHMBIFCH_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0xFC23EF0)
#define OBEAHMBIFCH_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0xFC24910)
#define OBEAHMBIFCH_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0xFC24410)
#define OBEAHMBIFCH_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0xFC24830)
#define OBEAHMBIFCH_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0xFC24A70)
#define OBEAHMBIFCH__CTOR_OFFSET UNITYSDK_OFFSET(0xFC24820)

inline static constexpr unsigned int OBEAHMBIFCH_TypeDefinitionIndex = 39893;

class OBEAHMBIFCH : public ::MCMCOLAGFFI
{
public:
	::MoleMole::Config::DynamicString* BGMJBPILAPC; // 0x50
	::MoleMole::Config::DynamicInt* GKOEGGPAKOC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBEAHMBIFCH__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + OBEAHMBIFCH_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OBEAHMBIFCH_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + OBEAHMBIFCH_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBEAHMBIFCH_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OBEAHMBIFCH_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + OBEAHMBIFCH_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OBEAHMBIFCH_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + OBEAHMBIFCH_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	static ::OBEAHMBIFCH* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::OBEAHMBIFCH*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + OBEAHMBIFCH_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::OBEAHMBIFCH* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::OBEAHMBIFCH*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OBEAHMBIFCH_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + OBEAHMBIFCH_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
