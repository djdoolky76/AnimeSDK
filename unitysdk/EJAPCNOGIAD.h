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

#define EJAPCNOGIAD_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x170FBE90)
#define EJAPCNOGIAD_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x170FBE10)
#define EJAPCNOGIAD_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x170FB9D0)
#define EJAPCNOGIAD_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x170FB970)
#define EJAPCNOGIAD_FROMFLX_OFFSET UNITYSDK_OFFSET(0x170FBFA0)
#define EJAPCNOGIAD_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x170FC020)
#define EJAPCNOGIAD_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x170FB880)
#define EJAPCNOGIAD_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x170FCA40)
#define EJAPCNOGIAD_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x170FBF90)
#define EJAPCNOGIAD_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x170FCD50)
#define EJAPCNOGIAD_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x170FCBA0)
#define EJAPCNOGIAD__CTOR_OFFSET UNITYSDK_OFFSET(0x170FCA30)

inline static constexpr unsigned int EJAPCNOGIAD_TypeDefinitionIndex = 50552;

class EJAPCNOGIAD : public ::MCMCOLAGFFI
{
public:
	::System::String* OFGLFNDMMEG; // 0x50
	::MoleMole::Config::DynamicFloat* AECLHNKEKLK; // 0x58
	::MoleMole::Config::DynamicFloat* JELEMDACHCL; // 0x60
	::MoleMole::Config::PropertyModifyFunction BDBFMBDEKLE; // 0x68
	::MoleMole::Config::EVariantElement NLPIHNAFEII; // 0x6C
	::MoleMole::Config::DamageElementType JCKEILIIMCO; // 0x70
	::System::Boolean CCCGAEINPEH; // 0x74

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJAPCNOGIAD__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + EJAPCNOGIAD_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EJAPCNOGIAD_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + EJAPCNOGIAD_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + EJAPCNOGIAD_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EJAPCNOGIAD_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + EJAPCNOGIAD_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::EJAPCNOGIAD* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::EJAPCNOGIAD*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + EJAPCNOGIAD_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + EJAPCNOGIAD_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EJAPCNOGIAD_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::EJAPCNOGIAD* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::EJAPCNOGIAD*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EJAPCNOGIAD_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + EJAPCNOGIAD_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}
};
