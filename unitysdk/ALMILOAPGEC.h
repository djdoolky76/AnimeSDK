#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MCMCOLAGFFI.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HJHDHIOGGAI;
class LODKMMPEDHL;
class OGINGNBBIHJ;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class DynamicFloat; }
namespace MoleMole::Config { class DynamicString; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define ALMILOAPGEC_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1CE88F30)
#define ALMILOAPGEC_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1CE88EA0)
#define ALMILOAPGEC_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1CE88AA0)
#define ALMILOAPGEC_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1CE88A40)
#define ALMILOAPGEC_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1CE89040)
#define ALMILOAPGEC_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1CE890C0)
#define ALMILOAPGEC_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x1CE88950)
#define ALMILOAPGEC_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1CE898D0)
#define ALMILOAPGEC_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1CE89030)
#define ALMILOAPGEC_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x1CE89A30)
#define ALMILOAPGEC_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1CE89B10)
#define ALMILOAPGEC__CTOR_OFFSET UNITYSDK_OFFSET(0x1CE898C0)

inline static constexpr unsigned int ALMILOAPGEC_TypeDefinitionIndex = 69625;

class ALMILOAPGEC : public ::MCMCOLAGFFI
{
public:
	::MoleMole::Config::DynamicFloat* OIGEMGHPKAI; // 0x50
	::MoleMole::Config::DynamicFloat* EPCFELLGCBO; // 0x58
	::MoleMole::Config::DynamicFloat* ENHAGBINNFN; // 0x60
	::MoleMole::Config::DynamicString* AHAFEJEFGGI; // 0x68
	::System::Boolean OPPAAKBLJJF; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALMILOAPGEC__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + ALMILOAPGEC_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + ALMILOAPGEC_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + ALMILOAPGEC_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + ALMILOAPGEC_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ALMILOAPGEC_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + ALMILOAPGEC_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + ALMILOAPGEC_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + ALMILOAPGEC_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::ALMILOAPGEC* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::ALMILOAPGEC*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + ALMILOAPGEC_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + ALMILOAPGEC_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	static ::ALMILOAPGEC* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::ALMILOAPGEC*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + ALMILOAPGEC_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
