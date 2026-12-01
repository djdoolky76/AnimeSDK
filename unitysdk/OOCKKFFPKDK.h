#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DNCHJGBLOAM.h"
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
namespace MoleMole::Config { class DynamicFloat; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define OOCKKFFPKDK_ANPIBGMDBNP_OFFSET UNITYSDK_OFFSET(0x1590B5D0)
#define OOCKKFFPKDK_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1590B9F0)
#define OOCKKFFPKDK_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1590B970)
#define OOCKKFFPKDK_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1590B640)
#define OOCKKFFPKDK_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1590B5E0)
#define OOCKKFFPKDK_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1590BB00)
#define OOCKKFFPKDK_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1590BB80)
#define OOCKKFFPKDK_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x1590B470)
#define OOCKKFFPKDK_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1590C3D0)
#define OOCKKFFPKDK_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1590BAF0)
#define OOCKKFFPKDK_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x1590C2F0)
#define OOCKKFFPKDK_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1590C530)
#define OOCKKFFPKDK__CTOR_OFFSET UNITYSDK_OFFSET(0x1590C2E0)

inline static constexpr unsigned int OOCKKFFPKDK_TypeDefinitionIndex = 62415;

class OOCKKFFPKDK : public ::MCMCOLAGFFI
{
public:
	::MoleMole::Config::DynamicFloat* AECLHNKEKLK; // 0x50
	::System::String* DKMNDJENAPO; // 0x58
	::MoleMole::Config::DynamicFloat* JELEMDACHCL; // 0x60
	::MoleMole::Config::PropertyModifyFunction BDBFMBDEKLE; // 0x68
	::DNCHJGBLOAM DCMOICDBAAF; // 0x6C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOCKKFFPKDK__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + OOCKKFFPKDK_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::ECKKAMFCIHA ANPIBGMDBNP()
	{
		return ((::ECKKAMFCIHA(*)(::PVOID))((::PBYTE)hIl2Cpp + OOCKKFFPKDK_ANPIBGMDBNP_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OOCKKFFPKDK_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + OOCKKFFPKDK_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + OOCKKFFPKDK_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OOCKKFFPKDK_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + OOCKKFFPKDK_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + OOCKKFFPKDK_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + OOCKKFFPKDK_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	static ::OOCKKFFPKDK* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::OOCKKFFPKDK*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + OOCKKFFPKDK_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::OOCKKFFPKDK* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::OOCKKFFPKDK*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OOCKKFFPKDK_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OOCKKFFPKDK_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
