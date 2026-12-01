#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ECKKAMFCIHA.h"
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
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define NIEGLIGMJNG_ANPIBGMDBNP_OFFSET UNITYSDK_OFFSET(0x16AF80B0)
#define NIEGLIGMJNG_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x16AF85D0)
#define NIEGLIGMJNG_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x16AF8540)
#define NIEGLIGMJNG_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x16AF8120)
#define NIEGLIGMJNG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x16AF80C0)
#define NIEGLIGMJNG_FROMFLX_OFFSET UNITYSDK_OFFSET(0x16AF86E0)
#define NIEGLIGMJNG_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x16AF8760)
#define NIEGLIGMJNG_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x16AF7F50)
#define NIEGLIGMJNG_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x16AF90E0)
#define NIEGLIGMJNG_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x16AF86D0)
#define NIEGLIGMJNG_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x16AF9240)
#define NIEGLIGMJNG_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x16AF9320)
#define NIEGLIGMJNG__CTOR_OFFSET UNITYSDK_OFFSET(0x16AF90D0)

inline static constexpr unsigned int NIEGLIGMJNG_TypeDefinitionIndex = 93388;

class NIEGLIGMJNG : public ::MCMCOLAGFFI
{
public:
	::System::String* BGMJBPILAPC; // 0x50
	::System::String* OFGLFNDMMEG; // 0x58
	::System::String* DCMOICDBAAF; // 0x60
	::System::String* MNBGDHJBDCF; // 0x68
	::System::Boolean CCCGAEINPEH; // 0x70
	::System::Byte _padding0[0x3];
	::MoleMole::Config::PropertyModifyFunction BDBFMBDEKLE; // 0x74

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIEGLIGMJNG__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + NIEGLIGMJNG_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::ECKKAMFCIHA ANPIBGMDBNP()
	{
		return ((::ECKKAMFCIHA(*)(::PVOID))((::PBYTE)hIl2Cpp + NIEGLIGMJNG_ANPIBGMDBNP_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NIEGLIGMJNG_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + NIEGLIGMJNG_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + NIEGLIGMJNG_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NIEGLIGMJNG_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NIEGLIGMJNG_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::NIEGLIGMJNG* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::NIEGLIGMJNG*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NIEGLIGMJNG_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + NIEGLIGMJNG_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NIEGLIGMJNG_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + NIEGLIGMJNG_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::NIEGLIGMJNG* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::NIEGLIGMJNG*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NIEGLIGMJNG_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
