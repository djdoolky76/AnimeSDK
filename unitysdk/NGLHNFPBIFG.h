#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MCMCOLAGFFI.h"
#include "unitysdk/OFPFOENFOAE.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HJHDHIOGGAI;
class LODKMMPEDHL;
class OGINGNBBIHJ;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class DynamicFloat; }
namespace MoleMole::Config { class DynamicInt; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define NGLHNFPBIFG_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x170106C0)
#define NGLHNFPBIFG_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x17010640)
#define NGLHNFPBIFG_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x170102E0)
#define NGLHNFPBIFG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x17010280)
#define NGLHNFPBIFG_FROMFLX_OFFSET UNITYSDK_OFFSET(0x170107D0)
#define NGLHNFPBIFG_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x17010850)
#define NGLHNFPBIFG_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x17010190)
#define NGLHNFPBIFG_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x17010FF0)
#define NGLHNFPBIFG_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x170107C0)
#define NGLHNFPBIFG_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x17011300)
#define NGLHNFPBIFG_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x17011150)
#define NGLHNFPBIFG__CTOR_OFFSET UNITYSDK_OFFSET(0x17010F40)

inline static constexpr unsigned int NGLHNFPBIFG_TypeDefinitionIndex = 55600;

class NGLHNFPBIFG : public ::MCMCOLAGFFI
{
public:
	::MoleMole::Config::DynamicInt* LCFMGNOEFJA; // 0x50
	::MoleMole::Config::DynamicInt* CMMDIDKBIEL; // 0x58
	::MoleMole::Config::DynamicFloat* GMMMOJMLICC; // 0x60
	::OFPFOENFOAE CLKNHBLJANC; // 0x68
	::System::Int32 FHELBFGBPKC; // 0x6C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGLHNFPBIFG__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + NGLHNFPBIFG_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NGLHNFPBIFG_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + NGLHNFPBIFG_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + NGLHNFPBIFG_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NGLHNFPBIFG_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NGLHNFPBIFG_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NGLHNFPBIFG_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::NGLHNFPBIFG* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::NGLHNFPBIFG*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NGLHNFPBIFG_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + NGLHNFPBIFG_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::NGLHNFPBIFG* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::NGLHNFPBIFG*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NGLHNFPBIFG_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + NGLHNFPBIFG_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}
};
