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

#define MNLOHIAKOEF_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1360E460)
#define MNLOHIAKOEF_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1360E3F0)
#define MNLOHIAKOEF_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1360E160)
#define MNLOHIAKOEF_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1360E100)
#define MNLOHIAKOEF_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1360E570)
#define MNLOHIAKOEF_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1360E5F0)
#define MNLOHIAKOEF_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x1360E000)
#define MNLOHIAKOEF_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1360EAA0)
#define MNLOHIAKOEF_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1360E560)
#define MNLOHIAKOEF_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x1360EDB0)
#define MNLOHIAKOEF_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1360EC00)
#define MNLOHIAKOEF__CTOR_OFFSET UNITYSDK_OFFSET(0x1360EA90)

inline static constexpr unsigned int MNLOHIAKOEF_TypeDefinitionIndex = 61587;

class MNLOHIAKOEF : public ::MCMCOLAGFFI
{
public:
	::MoleMole::Config::DynamicFloat* LNDHCFBCEHD; // 0x50
	::MoleMole::Config::DynamicFloat* JELEMDACHCL; // 0x58
	::MoleMole::Config::PropertyModifyFunction BDBFMBDEKLE; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNLOHIAKOEF__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + MNLOHIAKOEF_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MNLOHIAKOEF_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MNLOHIAKOEF_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + MNLOHIAKOEF_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MNLOHIAKOEF_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MNLOHIAKOEF_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::MNLOHIAKOEF* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::MNLOHIAKOEF*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MNLOHIAKOEF_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MNLOHIAKOEF_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::MNLOHIAKOEF* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::MNLOHIAKOEF*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MNLOHIAKOEF_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MNLOHIAKOEF_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + MNLOHIAKOEF_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}
};
