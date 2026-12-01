#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MCMCOLAGFFI.h"
#include "unitysdk/MoleMole/Config/DamageElementType.h"
#include "unitysdk/MoleMole/Config/EVariantElement.h"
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
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define NILNCCHPOIJ_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x14FFC9C0)
#define NILNCCHPOIJ_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x14FFC940)
#define NILNCCHPOIJ_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x14FFC500)
#define NILNCCHPOIJ_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x14FFC4A0)
#define NILNCCHPOIJ_FROMFLX_OFFSET UNITYSDK_OFFSET(0x14FFCAD0)
#define NILNCCHPOIJ_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x14FFCB50)
#define NILNCCHPOIJ_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x14FFC3B0)
#define NILNCCHPOIJ_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x14FFD570)
#define NILNCCHPOIJ_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x14FFCAC0)
#define NILNCCHPOIJ_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x14FFD6D0)
#define NILNCCHPOIJ_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x14FFD7B0)
#define NILNCCHPOIJ__CTOR_OFFSET UNITYSDK_OFFSET(0x14FFD560)

inline static constexpr unsigned int NILNCCHPOIJ_TypeDefinitionIndex = 39804;

class NILNCCHPOIJ : public ::MCMCOLAGFFI
{
public:
	::System::String* OFGLFNDMMEG; // 0x50
	::MoleMole::Config::DynamicFloat* AECLHNKEKLK; // 0x58
	::MoleMole::Config::DynamicFloat* JELEMDACHCL; // 0x60
	::MoleMole::Config::DamageElementType JCKEILIIMCO; // 0x68
	::MoleMole::Config::PropertyModifyFunction BDBFMBDEKLE; // 0x6C
	::MoleMole::Config::EVariantElement NLPIHNAFEII; // 0x70
	::System::Boolean CCCGAEINPEH; // 0x74

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NILNCCHPOIJ__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + NILNCCHPOIJ_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NILNCCHPOIJ_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + NILNCCHPOIJ_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + NILNCCHPOIJ_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NILNCCHPOIJ_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NILNCCHPOIJ_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::NILNCCHPOIJ* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::NILNCCHPOIJ*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NILNCCHPOIJ_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + NILNCCHPOIJ_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	static ::NILNCCHPOIJ* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::NILNCCHPOIJ*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NILNCCHPOIJ_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + NILNCCHPOIJ_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NILNCCHPOIJ_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
