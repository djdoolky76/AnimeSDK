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
namespace MoleMole::Config { class DynamicInt; }
namespace MoleMole::Config { class DynamicString; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define JFGJFHHHOGP_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1C3B7EF0)
#define JFGJFHHHOGP_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1C3B7E70)
#define JFGJFHHHOGP_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1C3B7BB0)
#define JFGJFHHHOGP_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1C3B7B50)
#define JFGJFHHHOGP_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1C3B8000)
#define JFGJFHHHOGP_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1C3B8080)
#define JFGJFHHHOGP_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x1C3B7A50)
#define JFGJFHHHOGP_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1C3B8820)
#define JFGJFHHHOGP_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1C3B7FF0)
#define JFGJFHHHOGP_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x1C3B8740)
#define JFGJFHHHOGP_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1C3B8590)
#define JFGJFHHHOGP__CTOR_OFFSET UNITYSDK_OFFSET(0x1C3B8580)

inline static constexpr unsigned int JFGJFHHHOGP_TypeDefinitionIndex = 48899;

class JFGJFHHHOGP : public ::MCMCOLAGFFI
{
public:
	::MoleMole::Config::DynamicInt* ACGJIBNFLMI; // 0x50
	::MoleMole::Config::DynamicInt* EPMDCEMOBOM; // 0x58
	::MoleMole::Config::DynamicString* BGMJBPILAPC; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFGJFHHHOGP__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + JFGJFHHHOGP_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JFGJFHHHOGP_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + JFGJFHHHOGP_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + JFGJFHHHOGP_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JFGJFHHHOGP_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + JFGJFHHHOGP_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::JFGJFHHHOGP* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::JFGJFHHHOGP*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JFGJFHHHOGP_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + JFGJFHHHOGP_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JFGJFHHHOGP_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + JFGJFHHHOGP_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::JFGJFHHHOGP* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::JFGJFHHHOGP*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + JFGJFHHHOGP_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
