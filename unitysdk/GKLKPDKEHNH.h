#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MCMCOLAGFFI.h"
#include "unitysdk/MoleMole/Config/EntitySkillType.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HJHDHIOGGAI;
class LODKMMPEDHL;
class OGINGNBBIHJ;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class DynamicFloat; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define GKLKPDKEHNH_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x16850730)
#define GKLKPDKEHNH_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x168506B0)
#define GKLKPDKEHNH_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x168503C0)
#define GKLKPDKEHNH_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x16850360)
#define GKLKPDKEHNH_FROMFLX_OFFSET UNITYSDK_OFFSET(0x16850840)
#define GKLKPDKEHNH_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x168508C0)
#define GKLKPDKEHNH_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x16850220)
#define GKLKPDKEHNH_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x168511A0)
#define GKLKPDKEHNH_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x16850830)
#define GKLKPDKEHNH_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x168510C0)
#define GKLKPDKEHNH_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x16850F10)
#define GKLKPDKEHNH__CTOR_OFFSET UNITYSDK_OFFSET(0x16850F00)

inline static constexpr unsigned int GKLKPDKEHNH_TypeDefinitionIndex = 68854;

class GKLKPDKEHNH : public ::MCMCOLAGFFI
{
public:
	::MoleMole::Config::DynamicFloat* ENHAGBINNFN; // 0x50
	::System::String* CFPDBOMKJJP; // 0x58
	::System::String* BGMJBPILAPC; // 0x60
	::MoleMole::Config::EntitySkillType NPFPHLCMAGB; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKLKPDKEHNH__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + GKLKPDKEHNH_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GKLKPDKEHNH_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + GKLKPDKEHNH_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKLKPDKEHNH_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GKLKPDKEHNH_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + GKLKPDKEHNH_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::GKLKPDKEHNH* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::GKLKPDKEHNH*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GKLKPDKEHNH_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + GKLKPDKEHNH_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	static ::GKLKPDKEHNH* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::GKLKPDKEHNH*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + GKLKPDKEHNH_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GKLKPDKEHNH_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + GKLKPDKEHNH_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
