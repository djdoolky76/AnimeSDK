#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MCMCOLAGFFI.h"
#include "unitysdk/MoleMole/Config/PropertyModifyFunction.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class BCBFFNCKACP;
class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HJHDHIOGGAI;
class LODKMMPEDHL;
class OGINGNBBIHJ;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class DynamicFloat; }
namespace MoleMole::Config { class DynamicInt; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define LDEHAKOFPMH_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x17E9E1F0)
#define LDEHAKOFPMH_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x17E9E170)
#define LDEHAKOFPMH_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x17E9DE70)
#define LDEHAKOFPMH_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x17E9DE10)
#define LDEHAKOFPMH_FROMFLX_OFFSET UNITYSDK_OFFSET(0x17E9E300)
#define LDEHAKOFPMH_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x17E9E380)
#define LDEHAKOFPMH_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x17E9DD20)
#define LDEHAKOFPMH_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x17E9E9C0)
#define LDEHAKOFPMH_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x17E9E2F0)
#define LDEHAKOFPMH_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x17E9EB20)
#define LDEHAKOFPMH_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x17E9EC00)
#define LDEHAKOFPMH__CTOR_OFFSET UNITYSDK_OFFSET(0x17E9E9B0)

inline static constexpr unsigned int LDEHAKOFPMH_TypeDefinitionIndex = 52194;

class LDEHAKOFPMH : public ::MCMCOLAGFFI
{
public:
	::BCBFFNCKACP* LNOPDEMBMOJ; // 0x50
	::MoleMole::Config::DynamicFloat* LNDHCFBCEHD; // 0x58
	::MoleMole::Config::DynamicInt* DKAPIDHMENN; // 0x60
	::MoleMole::Config::PropertyModifyFunction BDBFMBDEKLE; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDEHAKOFPMH__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + LDEHAKOFPMH_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LDEHAKOFPMH_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + LDEHAKOFPMH_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + LDEHAKOFPMH_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LDEHAKOFPMH_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + LDEHAKOFPMH_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LDEHAKOFPMH_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::LDEHAKOFPMH* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::LDEHAKOFPMH*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + LDEHAKOFPMH_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + LDEHAKOFPMH_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	static ::LDEHAKOFPMH* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::LDEHAKOFPMH*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LDEHAKOFPMH_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + LDEHAKOFPMH_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
