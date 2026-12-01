#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MCMCOLAGFFI.h"
#include "unitysdk/MoleMole/Config/DamageElementType.h"
#include "unitysdk/MoleMole/Config/EVariantElement.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HJHDHIOGGAI;
class LODKMMPEDHL;
class MGELECGHKBL;
class OGINGNBBIHJ;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class DynamicFloat; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define LFOCCKMMFLL_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x19788180)
#define LFOCCKMMFLL_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x19788100)
#define LFOCCKMMFLL_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x19787C90)
#define LFOCCKMMFLL_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x19787C30)
#define LFOCCKMMFLL_FROMFLX_OFFSET UNITYSDK_OFFSET(0x19788290)
#define LFOCCKMMFLL_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x19788310)
#define LFOCCKMMFLL_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x19787B40)
#define LFOCCKMMFLL_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x19788C40)
#define LFOCCKMMFLL_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x19788280)
#define LFOCCKMMFLL_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x15A03990)
#define LFOCCKMMFLL_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x19788DA0)
#define LFOCCKMMFLL__CTOR_OFFSET UNITYSDK_OFFSET(0x19788C30)

inline static constexpr unsigned int LFOCCKMMFLL_TypeDefinitionIndex = 75944;

class LFOCCKMMFLL : public ::MCMCOLAGFFI
{
public:
	::MGELECGHKBL* POKHHJAEMMH; // 0x50
	::MoleMole::Config::DynamicFloat* COPDFEGBMAM; // 0x58
	::MoleMole::Config::DynamicFloat* KMIAJIDLGGI; // 0x60
	::MoleMole::Config::DamageElementType BNKHEKDFEOP; // 0x68
	::MoleMole::Config::EVariantElement NLPIHNAFEII; // 0x6C
	::System::Int32 NOJKDGHKBKG; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFOCCKMMFLL__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + LFOCCKMMFLL_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LFOCCKMMFLL_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + LFOCCKMMFLL_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + LFOCCKMMFLL_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LFOCCKMMFLL_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + LFOCCKMMFLL_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::LFOCCKMMFLL* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::LFOCCKMMFLL*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + LFOCCKMMFLL_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LFOCCKMMFLL_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::LFOCCKMMFLL* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::LFOCCKMMFLL*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LFOCCKMMFLL_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + LFOCCKMMFLL_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + LFOCCKMMFLL_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}
};
