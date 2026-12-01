#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MCMCOLAGFFI.h"
#include "unitysdk/MoleMole/Config/AidAttackType.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HJHDHIOGGAI;
class LODKMMPEDHL;
class OGINGNBBIHJ;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class DynamicString; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BCGIOCBIEBG_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x13FE52C0)
#define BCGIOCBIEBG_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x13FE5240)
#define BCGIOCBIEBG_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x13FE4E10)
#define BCGIOCBIEBG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x13FE4DB0)
#define BCGIOCBIEBG_FROMFLX_OFFSET UNITYSDK_OFFSET(0x13FE53D0)
#define BCGIOCBIEBG_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x13FE5450)
#define BCGIOCBIEBG_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x13FE4CB0)
#define BCGIOCBIEBG_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x13FE5BF0)
#define BCGIOCBIEBG_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x13FE53C0)
#define BCGIOCBIEBG_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x13FE5B10)
#define BCGIOCBIEBG_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x13FE5960)
#define BCGIOCBIEBG__CTOR_OFFSET UNITYSDK_OFFSET(0x13FE5950)

inline static constexpr unsigned int BCGIOCBIEBG_TypeDefinitionIndex = 91105;

class BCGIOCBIEBG : public ::MCMCOLAGFFI
{
public:
	::MoleMole::Config::DynamicString* BGMJBPILAPC; // 0x50
	::System::Collections::Generic::List_1<::MoleMole::Config::AidAttackType>* MJHMAAAAALE; // 0x58
	::System::Collections::Generic::List_1<::System::String*>* HEJLPAIICKD; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCGIOCBIEBG__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + BCGIOCBIEBG_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BCGIOCBIEBG_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + BCGIOCBIEBG_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCGIOCBIEBG_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BCGIOCBIEBG_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + BCGIOCBIEBG_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::BCGIOCBIEBG* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::BCGIOCBIEBG*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BCGIOCBIEBG_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BCGIOCBIEBG_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + BCGIOCBIEBG_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + BCGIOCBIEBG_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::BCGIOCBIEBG* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::BCGIOCBIEBG*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + BCGIOCBIEBG_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
