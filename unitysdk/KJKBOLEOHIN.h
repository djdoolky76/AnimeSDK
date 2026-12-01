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

#define KJKBOLEOHIN_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x16B96300)
#define KJKBOLEOHIN_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x16B962A0)
#define KJKBOLEOHIN_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x16B96080)
#define KJKBOLEOHIN_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x16B96020)
#define KJKBOLEOHIN_FROMFLX_OFFSET UNITYSDK_OFFSET(0x16B96410)
#define KJKBOLEOHIN_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x16B96490)
#define KJKBOLEOHIN_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x16B95F20)
#define KJKBOLEOHIN_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x16B96A50)
#define KJKBOLEOHIN_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x16B96400)
#define KJKBOLEOHIN_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x16B96970)
#define KJKBOLEOHIN_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x16B967C0)
#define KJKBOLEOHIN__CTOR_OFFSET UNITYSDK_OFFSET(0x16B967B0)

inline static constexpr unsigned int KJKBOLEOHIN_TypeDefinitionIndex = 42037;

class KJKBOLEOHIN : public ::MCMCOLAGFFI
{
public:
	::MoleMole::Config::DynamicFloat* LNDHCFBCEHD; // 0x50
	::MoleMole::Config::PropertyModifyFunction BDBFMBDEKLE; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJKBOLEOHIN__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + KJKBOLEOHIN_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KJKBOLEOHIN_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + KJKBOLEOHIN_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + KJKBOLEOHIN_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KJKBOLEOHIN_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + KJKBOLEOHIN_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::KJKBOLEOHIN* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::KJKBOLEOHIN*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KJKBOLEOHIN_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + KJKBOLEOHIN_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + KJKBOLEOHIN_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::KJKBOLEOHIN* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::KJKBOLEOHIN*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + KJKBOLEOHIN_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KJKBOLEOHIN_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
