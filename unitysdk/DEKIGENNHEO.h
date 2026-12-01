#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MCMCOLAGFFI.h"
#include "unitysdk/MoleMole/Config/PropertyModifyFunction.h"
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
namespace System { template <typename T> class Action_1; }

#define DEKIGENNHEO_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x13263940)
#define DEKIGENNHEO_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x132638E0)
#define DEKIGENNHEO_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x132636C0)
#define DEKIGENNHEO_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x13263660)
#define DEKIGENNHEO_FROMFLX_OFFSET UNITYSDK_OFFSET(0x13263A50)
#define DEKIGENNHEO_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x13263AD0)
#define DEKIGENNHEO_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x132633F0)
#define DEKIGENNHEO_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x13264090)
#define DEKIGENNHEO_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x13263A40)
#define DEKIGENNHEO_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x13263FB0)
#define DEKIGENNHEO_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x13263E00)
#define DEKIGENNHEO__CTOR_OFFSET UNITYSDK_OFFSET(0x13263DF0)

inline static constexpr unsigned int DEKIGENNHEO_TypeDefinitionIndex = 42212;

class DEKIGENNHEO : public ::MCMCOLAGFFI
{
public:
	::MoleMole::Config::DynamicFloat* BCMEHODPCKN; // 0x50
	::MoleMole::Config::PropertyModifyFunction BDBFMBDEKLE; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEKIGENNHEO__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + DEKIGENNHEO_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DEKIGENNHEO_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + DEKIGENNHEO_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEKIGENNHEO_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DEKIGENNHEO_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + DEKIGENNHEO_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::DEKIGENNHEO* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::DEKIGENNHEO*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DEKIGENNHEO_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + DEKIGENNHEO_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	static ::DEKIGENNHEO* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::DEKIGENNHEO*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + DEKIGENNHEO_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DEKIGENNHEO_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + DEKIGENNHEO_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
