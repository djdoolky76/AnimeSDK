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
class OGINGNBBIHJ;
namespace MoleMole::Battle { class Entity; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define GHGBEOGJOKB_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x198A4280)
#define GHGBEOGJOKB_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x198A4220)
#define GHGBEOGJOKB_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x198A3F00)
#define GHGBEOGJOKB_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x198A3EA0)
#define GHGBEOGJOKB_FROMFLX_OFFSET UNITYSDK_OFFSET(0x198A4390)
#define GHGBEOGJOKB_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x198A4410)
#define GHGBEOGJOKB_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x198A3DB0)
#define GHGBEOGJOKB_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x198A4C40)
#define GHGBEOGJOKB_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x198A4380)
#define GHGBEOGJOKB_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x198A4B60)
#define GHGBEOGJOKB_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x198A49B0)
#define GHGBEOGJOKB__CTOR_OFFSET UNITYSDK_OFFSET(0x198A49A0)

inline static constexpr unsigned int GHGBEOGJOKB_TypeDefinitionIndex = 91358;

class GHGBEOGJOKB : public ::MCMCOLAGFFI
{
public:
	::System::String* BGMJBPILAPC; // 0x50
	::System::Boolean NNPBAPDCCKP; // 0x58
	::System::Byte _padding0[0x3];
	::MoleMole::Config::DamageElementType BNKHEKDFEOP; // 0x5C
	::MoleMole::Config::EVariantElement NLPIHNAFEII; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHGBEOGJOKB__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + GHGBEOGJOKB_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GHGBEOGJOKB_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + GHGBEOGJOKB_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + GHGBEOGJOKB_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GHGBEOGJOKB_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + GHGBEOGJOKB_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::GHGBEOGJOKB* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::GHGBEOGJOKB*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GHGBEOGJOKB_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + GHGBEOGJOKB_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GHGBEOGJOKB_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + GHGBEOGJOKB_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::GHGBEOGJOKB* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::GHGBEOGJOKB*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + GHGBEOGJOKB_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
