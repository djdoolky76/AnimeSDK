#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MCMCOLAGFFI.h"
#include "unitysdk/MoleMole/Config/AbilityTargetting.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HJHDHIOGGAI;
class LODKMMPEDHL;
class OGINGNBBIHJ;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class DynamicInt; }
namespace MoleMole::Config { class DynamicString; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define JPEIBNJFHBK_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1C977DD0)
#define JPEIBNJFHBK_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1C977D40)
#define JPEIBNJFHBK_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1C9779E0)
#define JPEIBNJFHBK_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1C977980)
#define JPEIBNJFHBK_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1C977EE0)
#define JPEIBNJFHBK_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1C977F60)
#define JPEIBNJFHBK_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x1C977880)
#define JPEIBNJFHBK_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1C9789B0)
#define JPEIBNJFHBK_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1C977ED0)
#define JPEIBNJFHBK_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x1C978720)
#define JPEIBNJFHBK_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1C978800)
#define JPEIBNJFHBK__CTOR_OFFSET UNITYSDK_OFFSET(0x1C978710)

inline static constexpr unsigned int JPEIBNJFHBK_TypeDefinitionIndex = 77528;

class JPEIBNJFHBK : public ::MCMCOLAGFFI
{
public:
	::MoleMole::Config::DynamicString* JGIANNNADDC; // 0x50
	::MoleMole::Config::DynamicInt* GFOIAHMAPBF; // 0x58
	::MoleMole::Config::DynamicString* BGMJBPILAPC; // 0x60
	::System::String* EHADKGCPGIP; // 0x68
	::MoleMole::Config::AbilityTargetting FFBNGDPFIFC; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPEIBNJFHBK__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + JPEIBNJFHBK_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JPEIBNJFHBK_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + JPEIBNJFHBK_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + JPEIBNJFHBK_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JPEIBNJFHBK_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + JPEIBNJFHBK_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JPEIBNJFHBK_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + JPEIBNJFHBK_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + JPEIBNJFHBK_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::JPEIBNJFHBK* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::JPEIBNJFHBK*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JPEIBNJFHBK_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::JPEIBNJFHBK* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::JPEIBNJFHBK*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + JPEIBNJFHBK_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
