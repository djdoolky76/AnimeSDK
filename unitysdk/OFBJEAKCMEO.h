#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ECKKAMFCIHA.h"
#include "unitysdk/MCMCOLAGFFI.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HJHDHIOGGAI;
class LODKMMPEDHL;
class OGINGNBBIHJ;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class DynamicFloat; }
namespace MoleMole::Config { class DynamicString; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OFBJEAKCMEO_ANPIBGMDBNP_OFFSET UNITYSDK_OFFSET(0x1292E030)
#define OFBJEAKCMEO_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1292E530)
#define OFBJEAKCMEO_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1292E4B0)
#define OFBJEAKCMEO_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1292E0A0)
#define OFBJEAKCMEO_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1292E040)
#define OFBJEAKCMEO_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1292E640)
#define OFBJEAKCMEO_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1292E6C0)
#define OFBJEAKCMEO_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x1292DF40)
#define OFBJEAKCMEO_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1292F000)
#define OFBJEAKCMEO_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1292E630)
#define OFBJEAKCMEO_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x1292EF20)
#define OFBJEAKCMEO_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1292ED70)
#define OFBJEAKCMEO__CTOR_OFFSET UNITYSDK_OFFSET(0x1292ED00)

inline static constexpr unsigned int OFBJEAKCMEO_TypeDefinitionIndex = 41252;

class OFBJEAKCMEO : public ::MCMCOLAGFFI
{
public:
	::System::Collections::Generic::List_1<::System::String*>* JOOJBKNKNKN; // 0x50
	::MoleMole::Config::DynamicString* JBEJKALLOPI; // 0x58
	::MoleMole::Config::DynamicFloat* IPBEPAIEHEO; // 0x60
	::System::Boolean CCHGBFECNOP; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFBJEAKCMEO__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + OFBJEAKCMEO_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::ECKKAMFCIHA ANPIBGMDBNP()
	{
		return ((::ECKKAMFCIHA(*)(::PVOID))((::PBYTE)hIl2Cpp + OFBJEAKCMEO_ANPIBGMDBNP_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OFBJEAKCMEO_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + OFBJEAKCMEO_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + OFBJEAKCMEO_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OFBJEAKCMEO_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + OFBJEAKCMEO_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::OFBJEAKCMEO* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::OFBJEAKCMEO*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OFBJEAKCMEO_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OFBJEAKCMEO_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + OFBJEAKCMEO_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + OFBJEAKCMEO_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::OFBJEAKCMEO* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::OFBJEAKCMEO*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + OFBJEAKCMEO_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
