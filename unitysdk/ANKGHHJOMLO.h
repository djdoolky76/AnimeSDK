#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MCMCOLAGFFI.h"
#include "unitysdk/UnityEngine/Vector3.h"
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
namespace MoleMole::Config { class DynamicString; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define ANKGHHJOMLO_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1D143710)
#define ANKGHHJOMLO_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1D143660)
#define ANKGHHJOMLO_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1D143290)
#define ANKGHHJOMLO_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1D143230)
#define ANKGHHJOMLO_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1D143820)
#define ANKGHHJOMLO_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1D1438A0)
#define ANKGHHJOMLO_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x1D143130)
#define ANKGHHJOMLO_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1D1444F0)
#define ANKGHHJOMLO_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1D143810)
#define ANKGHHJOMLO_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x1D144260)
#define ANKGHHJOMLO_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1D144340)
#define ANKGHHJOMLO__CTOR_OFFSET UNITYSDK_OFFSET(0x1D144250)

inline static constexpr unsigned int ANKGHHJOMLO_TypeDefinitionIndex = 43897;

class ANKGHHJOMLO : public ::MCMCOLAGFFI
{
public:
	::BCBFFNCKACP* GAPLMHILCNF; // 0x50
	::MoleMole::Config::DynamicFloat* JEONJFMDAHN; // 0x58
	::MoleMole::Config::DynamicString* EEKNIFMGJNI; // 0x60
	::MoleMole::Config::DynamicString* BGMJBPILAPC; // 0x68
	::MoleMole::Config::DynamicFloat* HDBEFNJBAON; // 0x70
	::UnityEngine::Vector3 BPCCCFKLDEA; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANKGHHJOMLO__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + ANKGHHJOMLO_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + ANKGHHJOMLO_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + ANKGHHJOMLO_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANKGHHJOMLO_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ANKGHHJOMLO_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + ANKGHHJOMLO_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + ANKGHHJOMLO_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + ANKGHHJOMLO_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::ANKGHHJOMLO* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::ANKGHHJOMLO*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + ANKGHHJOMLO_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + ANKGHHJOMLO_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::ANKGHHJOMLO* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::ANKGHHJOMLO*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + ANKGHHJOMLO_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
