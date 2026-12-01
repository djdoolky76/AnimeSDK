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
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define AFDCEHCEDPE_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1577EB00)
#define AFDCEHCEDPE_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1577EA80)
#define AFDCEHCEDPE_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1577E420)
#define AFDCEHCEDPE_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1577E3C0)
#define AFDCEHCEDPE_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1577EC10)
#define AFDCEHCEDPE_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1577EC90)
#define AFDCEHCEDPE_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x1577E2C0)
#define AFDCEHCEDPE_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1577FAF0)
#define AFDCEHCEDPE_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1577EC00)
#define AFDCEHCEDPE_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x1577FC50)
#define AFDCEHCEDPE_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1577F940)
#define AFDCEHCEDPE__CTOR_OFFSET UNITYSDK_OFFSET(0x1577F8C0)

inline static constexpr unsigned int AFDCEHCEDPE_TypeDefinitionIndex = 70297;

class AFDCEHCEDPE : public ::MCMCOLAGFFI
{
public:
	::System::String* PIBOPPBCCEH; // 0x50
	::MoleMole::Config::DynamicInt* GMMMOJMLICC; // 0x58
	::MoleMole::Config::DynamicString* MHCDDFOAALJ; // 0x60
	::System::Int32 FLEKOGLNKBO; // 0x68
	::System::Boolean BFKJKFCBKJJ; // 0x6C
	::System::Boolean NBFDANFIMJB; // 0x6D
	::System::Boolean NEEPDNJDOEE; // 0x6E
	::System::Byte _padding0[0x1];
	::System::Int32 AFCNHADHNKH; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFDCEHCEDPE__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + AFDCEHCEDPE_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + AFDCEHCEDPE_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + AFDCEHCEDPE_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFDCEHCEDPE_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AFDCEHCEDPE_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + AFDCEHCEDPE_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::AFDCEHCEDPE* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::AFDCEHCEDPE*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + AFDCEHCEDPE_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::AFDCEHCEDPE* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::AFDCEHCEDPE*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + AFDCEHCEDPE_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + AFDCEHCEDPE_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + AFDCEHCEDPE_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + AFDCEHCEDPE_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
