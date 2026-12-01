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
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define GHOKLKJNLNK_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x12D9A4C0)
#define GHOKLKJNLNK_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x12D9A410)
#define GHOKLKJNLNK_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x12D99F70)
#define GHOKLKJNLNK_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x12D99F10)
#define GHOKLKJNLNK_FROMFLX_OFFSET UNITYSDK_OFFSET(0x12D9A5D0)
#define GHOKLKJNLNK_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x12D9A650)
#define GHOKLKJNLNK_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x12D99E20)
#define GHOKLKJNLNK_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x12D9B160)
#define GHOKLKJNLNK_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x12D9A5C0)
#define GHOKLKJNLNK_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x12D9B2C0)
#define GHOKLKJNLNK_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x12D9B3A0)
#define GHOKLKJNLNK__CTOR_OFFSET UNITYSDK_OFFSET(0x12D9B150)

inline static constexpr unsigned int GHOKLKJNLNK_TypeDefinitionIndex = 84079;

class GHOKLKJNLNK : public ::MCMCOLAGFFI
{
public:
	::MoleMole::Config::DynamicFloat* ENHAGBINNFN; // 0x50
	::System::String* AHAFEJEFGGI; // 0x58
	::MoleMole::Config::DynamicFloat* OIGEMGHPKAI; // 0x60
	::MoleMole::Config::DynamicFloat* EPCFELLGCBO; // 0x68
	::MoleMole::Config::DynamicFloat* CBKGECALNPK; // 0x70
	::System::Boolean OPPAAKBLJJF; // 0x78
	::System::Byte _padding0[0x3];
	::MoleMole::Config::PropertyModifyFunction BDBFMBDEKLE; // 0x7C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHOKLKJNLNK__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + GHOKLKJNLNK_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GHOKLKJNLNK_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + GHOKLKJNLNK_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + GHOKLKJNLNK_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GHOKLKJNLNK_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + GHOKLKJNLNK_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::GHOKLKJNLNK* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::GHOKLKJNLNK*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + GHOKLKJNLNK_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GHOKLKJNLNK_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + GHOKLKJNLNK_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + GHOKLKJNLNK_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::GHOKLKJNLNK* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::GHOKLKJNLNK*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GHOKLKJNLNK_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
