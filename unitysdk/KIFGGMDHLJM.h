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
namespace MoleMole::Config { class ConfigPosRot; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KIFGGMDHLJM_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x15B60160)
#define KIFGGMDHLJM_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x15B600E0)
#define KIFGGMDHLJM_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x15B5FC50)
#define KIFGGMDHLJM_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x15B5FBF0)
#define KIFGGMDHLJM_FROMFLX_OFFSET UNITYSDK_OFFSET(0x15B60270)
#define KIFGGMDHLJM_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x15B602F0)
#define KIFGGMDHLJM_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x15B5FB00)
#define KIFGGMDHLJM_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x15B60BA0)
#define KIFGGMDHLJM_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x15B60260)
#define KIFGGMDHLJM_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x15B60D00)
#define KIFGGMDHLJM_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x15B609F0)
#define KIFGGMDHLJM__CTOR_OFFSET UNITYSDK_OFFSET(0x15B609E0)

inline static constexpr unsigned int KIFGGMDHLJM_TypeDefinitionIndex = 73583;

class KIFGGMDHLJM : public ::MCMCOLAGFFI
{
public:
	::System::Collections::Generic::List_1<::System::String*>* POKOOLGDEEP; // 0x50
	::MoleMole::Config::ConfigPosRot* KBLCMACKCPN; // 0x58
	::System::String* HIPDOHNFFFM; // 0x60
	::MoleMole::Config::AbilityTargetting JJBIAHFHMDD; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIFGGMDHLJM__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + KIFGGMDHLJM_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KIFGGMDHLJM_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + KIFGGMDHLJM_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + KIFGGMDHLJM_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KIFGGMDHLJM_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + KIFGGMDHLJM_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::KIFGGMDHLJM* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::KIFGGMDHLJM*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KIFGGMDHLJM_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + KIFGGMDHLJM_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::KIFGGMDHLJM* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::KIFGGMDHLJM*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + KIFGGMDHLJM_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + KIFGGMDHLJM_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KIFGGMDHLJM_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
