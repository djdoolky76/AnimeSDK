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
namespace MoleMole::Config { class ConfigPosRot; }
namespace MoleMole::Config { class DynamicInt; }
namespace MoleMole::Config { class DynamicString; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define FEKMGOKICDO_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x17B74DD0)
#define FEKMGOKICDO_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x17B74D20)
#define FEKMGOKICDO_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x17B748B0)
#define FEKMGOKICDO_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x17B74850)
#define FEKMGOKICDO_FROMFLX_OFFSET UNITYSDK_OFFSET(0x17B74EE0)
#define FEKMGOKICDO_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x17B74F60)
#define FEKMGOKICDO_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x17B74750)
#define FEKMGOKICDO_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x17B75970)
#define FEKMGOKICDO_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x17B74ED0)
#define FEKMGOKICDO_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x17B75890)
#define FEKMGOKICDO_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x17B75AD0)
#define FEKMGOKICDO__CTOR_OFFSET UNITYSDK_OFFSET(0x17B75880)

inline static constexpr unsigned int FEKMGOKICDO_TypeDefinitionIndex = 71642;

class FEKMGOKICDO : public ::MCMCOLAGFFI
{
public:
	::MoleMole::Config::DynamicInt* FILEKAJGMOE; // 0x50
	::MoleMole::Config::ConfigPosRot* FEGNFGFFKKH; // 0x58
	::MoleMole::Config::DynamicInt* HHELFMKAPHL; // 0x60
	::MoleMole::Config::DynamicInt* NFGKMJNFMPH; // 0x68
	::MoleMole::Config::DynamicString* KBKBOKNIENN; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEKMGOKICDO__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + FEKMGOKICDO_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FEKMGOKICDO_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + FEKMGOKICDO_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEKMGOKICDO_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FEKMGOKICDO_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + FEKMGOKICDO_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + FEKMGOKICDO_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	static ::FEKMGOKICDO* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::FEKMGOKICDO*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + FEKMGOKICDO_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::FEKMGOKICDO* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::FEKMGOKICDO*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FEKMGOKICDO_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + FEKMGOKICDO_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FEKMGOKICDO_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
