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

#define KFBHMBKOKAA_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x17943700)
#define KFBHMBKOKAA_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x179436A0)
#define KFBHMBKOKAA_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x17943380)
#define KFBHMBKOKAA_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x17943320)
#define KFBHMBKOKAA_FROMFLX_OFFSET UNITYSDK_OFFSET(0x17943810)
#define KFBHMBKOKAA_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x17943890)
#define KFBHMBKOKAA_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x17943230)
#define KFBHMBKOKAA_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x17943FE0)
#define KFBHMBKOKAA_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x17943800)
#define KFBHMBKOKAA_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x17944140)
#define KFBHMBKOKAA_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x17943E30)
#define KFBHMBKOKAA__CTOR_OFFSET UNITYSDK_OFFSET(0x17943E20)

inline static constexpr unsigned int KFBHMBKOKAA_TypeDefinitionIndex = 79019;

class KFBHMBKOKAA : public ::MCMCOLAGFFI
{
public:
	::System::String* BGMJBPILAPC; // 0x50
	::System::Boolean NNPBAPDCCKP; // 0x58
	::System::Byte _padding0[0x3];
	::MoleMole::Config::EVariantElement NLPIHNAFEII; // 0x5C
	::MoleMole::Config::DamageElementType BNKHEKDFEOP; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFBHMBKOKAA__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + KFBHMBKOKAA_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KFBHMBKOKAA_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + KFBHMBKOKAA_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + KFBHMBKOKAA_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KFBHMBKOKAA_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + KFBHMBKOKAA_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::KFBHMBKOKAA* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::KFBHMBKOKAA*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KFBHMBKOKAA_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::KFBHMBKOKAA* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::KFBHMBKOKAA*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + KFBHMBKOKAA_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + KFBHMBKOKAA_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KFBHMBKOKAA_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + KFBHMBKOKAA_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
