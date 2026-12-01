#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ECKKAMFCIHA.h"
#include "unitysdk/MCMCOLAGFFI.h"
#include "unitysdk/MoleMole/Config/AbilityTargetting.h"
#include "unitysdk/MoleMole/Config/PropertyModifyFunction.h"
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
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define BKHHIACMKKG_ANPIBGMDBNP_OFFSET UNITYSDK_OFFSET(0x18463180)
#define BKHHIACMKKG_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x18463740)
#define BKHHIACMKKG_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x184636C0)
#define BKHHIACMKKG_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x184631F0)
#define BKHHIACMKKG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x18463190)
#define BKHHIACMKKG_FROMFLX_OFFSET UNITYSDK_OFFSET(0x18463850)
#define BKHHIACMKKG_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x184638D0)
#define BKHHIACMKKG_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x18463080)
#define BKHHIACMKKG_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x18464330)
#define BKHHIACMKKG_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x18463840)
#define BKHHIACMKKG_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x18464640)
#define BKHHIACMKKG_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x18464490)
#define BKHHIACMKKG__CTOR_OFFSET UNITYSDK_OFFSET(0x18464320)

inline static constexpr unsigned int BKHHIACMKKG_TypeDefinitionIndex = 57020;

class BKHHIACMKKG : public ::MCMCOLAGFFI
{
public:
	::MoleMole::Config::DynamicFloat* JELEMDACHCL; // 0x50
	::MoleMole::Config::DynamicFloat* AECLHNKEKLK; // 0x58
	::System::String* HAMPIGJLAJF; // 0x60
	::MoleMole::Config::PropertyModifyFunction DNLFGAKJKIC; // 0x68
	::MoleMole::Config::AbilityTargetting AGFOIPONPCM; // 0x6C
	::System::Boolean GPBLNEAAOJD; // 0x70
	::System::Boolean HAONNKEHEPL; // 0x71

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKHHIACMKKG__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + BKHHIACMKKG_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::ECKKAMFCIHA ANPIBGMDBNP()
	{
		return ((::ECKKAMFCIHA(*)(::PVOID))((::PBYTE)hIl2Cpp + BKHHIACMKKG_ANPIBGMDBNP_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BKHHIACMKKG_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + BKHHIACMKKG_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + BKHHIACMKKG_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BKHHIACMKKG_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + BKHHIACMKKG_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + BKHHIACMKKG_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::BKHHIACMKKG* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::BKHHIACMKKG*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + BKHHIACMKKG_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BKHHIACMKKG_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::BKHHIACMKKG* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::BKHHIACMKKG*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BKHHIACMKKG_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + BKHHIACMKKG_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}
};
