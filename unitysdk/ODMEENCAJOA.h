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
namespace MoleMole::Config { class DynamicFloat; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define ODMEENCAJOA_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1502F890)
#define ODMEENCAJOA_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1502F820)
#define ODMEENCAJOA_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1502F420)
#define ODMEENCAJOA_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1502F3C0)
#define ODMEENCAJOA_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1502F9A0)
#define ODMEENCAJOA_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1502FA20)
#define ODMEENCAJOA_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x1502EE10)
#define ODMEENCAJOA_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x15030260)
#define ODMEENCAJOA_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1502F990)
#define ODMEENCAJOA_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x15030180)
#define ODMEENCAJOA_OBNKMMLLANM_OFFSET UNITYSDK_OFFSET(0x1502F2E0)
#define ODMEENCAJOA_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1502FFD0)
#define ODMEENCAJOA__CTOR_OFFSET UNITYSDK_OFFSET(0x1502FFC0)

inline static constexpr unsigned int ODMEENCAJOA_TypeDefinitionIndex = 89837;

class ODMEENCAJOA : public ::MCMCOLAGFFI
{
public:
	::MoleMole::Config::ConfigPosRot* DCJPCCDLFKL; // 0x50
	::MoleMole::Config::DynamicFloat* MCBFEEEJILD; // 0x58
	::System::Boolean PGOGHNDHDNE; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODMEENCAJOA__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + ODMEENCAJOA_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + ODMEENCAJOA_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + ODMEENCAJOA_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + ODMEENCAJOA_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ODMEENCAJOA_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + ODMEENCAJOA_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::ODMEENCAJOA* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::ODMEENCAJOA*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + ODMEENCAJOA_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + ODMEENCAJOA_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + ODMEENCAJOA_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	static ::System::Boolean OBNKMMLLANM(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + ODMEENCAJOA_OBNKMMLLANM_OFFSET))(GKLLGGAELNG);
	}

	static ::ODMEENCAJOA* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::ODMEENCAJOA*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + ODMEENCAJOA_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + ODMEENCAJOA_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
