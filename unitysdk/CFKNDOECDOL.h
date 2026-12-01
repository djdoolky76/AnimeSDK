#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ECKKAMFCIHA.h"
#include "unitysdk/MCMCOLAGFFI.h"
#include "unitysdk/MoleMole/Config/PropertyModifyFunction.h"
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
namespace MoleMole::Config { class DynamicInt; }
namespace MoleMole::Config { class DynamicString; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define CFKNDOECDOL_ANPIBGMDBNP_OFFSET UNITYSDK_OFFSET(0x183769C0)
#define CFKNDOECDOL_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x18377E40)
#define CFKNDOECDOL_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x18376F30)
#define CFKNDOECDOL_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x18376E80)
#define CFKNDOECDOL_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x18376AB0)
#define CFKNDOECDOL_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x18376A50)
#define CFKNDOECDOL_FROMFLX_OFFSET UNITYSDK_OFFSET(0x18377040)
#define CFKNDOECDOL_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x183770C0)
#define CFKNDOECDOL_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x183768D0)
#define CFKNDOECDOL_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x18377CE0)
#define CFKNDOECDOL_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x18377030)
#define CFKNDOECDOL_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x18377C00)
#define CFKNDOECDOL_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x18377A50)
#define CFKNDOECDOL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x183769D0)
#define CFKNDOECDOL__CTOR_OFFSET UNITYSDK_OFFSET(0x18377A40)

inline static constexpr unsigned int CFKNDOECDOL_TypeDefinitionIndex = 91180;

class CFKNDOECDOL : public ::MCMCOLAGFFI
{
public:
	::MoleMole::Config::DynamicFloat* EJFOHPFOHHI; // 0x50
	::MoleMole::Config::DynamicInt* FLLHCCINKOD; // 0x58
	::MoleMole::Config::DynamicString* CKACEEPKLCP; // 0x60
	::BCBFFNCKACP* OMJHAHMCODG; // 0x68
	::System::String* OFGLFNDMMEG; // 0x70
	::MoleMole::Config::PropertyModifyFunction BDBFMBDEKLE; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFKNDOECDOL__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + CFKNDOECDOL_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::ECKKAMFCIHA ANPIBGMDBNP()
	{
		return ((::ECKKAMFCIHA(*)(::PVOID))((::PBYTE)hIl2Cpp + CFKNDOECDOL_ANPIBGMDBNP_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFKNDOECDOL_TOSTRING_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CFKNDOECDOL_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + CFKNDOECDOL_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFKNDOECDOL_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CFKNDOECDOL_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + CFKNDOECDOL_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CFKNDOECDOL_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + CFKNDOECDOL_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::CFKNDOECDOL* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::CFKNDOECDOL*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CFKNDOECDOL_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + CFKNDOECDOL_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	static ::CFKNDOECDOL* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::CFKNDOECDOL*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + CFKNDOECDOL_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFKNDOECDOL_BAFJFFOCDAC_OFFSET))(this);
	}
};
