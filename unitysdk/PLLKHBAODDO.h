#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ECKKAMFCIHA.h"
#include "unitysdk/MCMCOLAGFFI.h"
#include "unitysdk/MoleMole/Config/PropertyModifyFunction.h"
#include "unitysdk/MoleMole/Config/TeamProperty.h"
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
namespace System { template <typename T> class Action_1; }

#define PLLKHBAODDO_ANPIBGMDBNP_OFFSET UNITYSDK_OFFSET(0x1660D720)
#define PLLKHBAODDO_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1660DAD0)
#define PLLKHBAODDO_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1660DA60)
#define PLLKHBAODDO_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1660D790)
#define PLLKHBAODDO_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1660D730)
#define PLLKHBAODDO_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1660DBE0)
#define PLLKHBAODDO_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1660DC60)
#define PLLKHBAODDO_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x1660D690)
#define PLLKHBAODDO_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1660E4C0)
#define PLLKHBAODDO_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1660DBD0)
#define PLLKHBAODDO_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x1660E230)
#define PLLKHBAODDO_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1660E310)
#define PLLKHBAODDO__CTOR_OFFSET UNITYSDK_OFFSET(0x1660E220)

inline static constexpr unsigned int PLLKHBAODDO_TypeDefinitionIndex = 46774;

class PLLKHBAODDO : public ::MCMCOLAGFFI
{
public:
	::MoleMole::Config::DynamicFloat* JELEMDACHCL; // 0x50
	::MoleMole::Config::DynamicFloat* AECLHNKEKLK; // 0x58
	::MoleMole::Config::TeamProperty BKBLGBKJJJL; // 0x60
	::MoleMole::Config::PropertyModifyFunction DNLFGAKJKIC; // 0x64

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLLKHBAODDO__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + PLLKHBAODDO_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::ECKKAMFCIHA ANPIBGMDBNP()
	{
		return ((::ECKKAMFCIHA(*)(::PVOID))((::PBYTE)hIl2Cpp + PLLKHBAODDO_ANPIBGMDBNP_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PLLKHBAODDO_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + PLLKHBAODDO_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + PLLKHBAODDO_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PLLKHBAODDO_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + PLLKHBAODDO_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + PLLKHBAODDO_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PLLKHBAODDO_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + PLLKHBAODDO_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	static ::PLLKHBAODDO* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::PLLKHBAODDO*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PLLKHBAODDO_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::PLLKHBAODDO* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::PLLKHBAODDO*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + PLLKHBAODDO_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
