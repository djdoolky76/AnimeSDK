#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MCMCOLAGFFI.h"
#include "unitysdk/MoleMole/Config/AbilityTargetting.h"
#include "unitysdk/MoleMole/Config/BuffGroupName.h"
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
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LGKDMHOPAJN_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x13F3AA90)
#define LGKDMHOPAJN_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x13F3AA00)
#define LGKDMHOPAJN_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x13F3A5D0)
#define LGKDMHOPAJN_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x13F3A570)
#define LGKDMHOPAJN_FROMFLX_OFFSET UNITYSDK_OFFSET(0x13F3ABA0)
#define LGKDMHOPAJN_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x13F3AC20)
#define LGKDMHOPAJN_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x13F3A470)
#define LGKDMHOPAJN_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x13F3B7F0)
#define LGKDMHOPAJN_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x13F3AB90)
#define LGKDMHOPAJN_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x13F3B560)
#define LGKDMHOPAJN_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x13F3B640)
#define LGKDMHOPAJN__CTOR_OFFSET UNITYSDK_OFFSET(0x13F3B4F0)

inline static constexpr unsigned int LGKDMHOPAJN_TypeDefinitionIndex = 82502;

class LGKDMHOPAJN : public ::MCMCOLAGFFI
{
public:
	::System::String* EHODACBOHOG; // 0x50
	::MoleMole::Config::DynamicFloat* LHIEEDNDLHO; // 0x58
	::System::Collections::Generic::List_1<::System::String*>* OAFFOJNLEDK; // 0x60
	::MoleMole::Config::DynamicFloat* DINENHCAACA; // 0x68
	::MoleMole::Config::BuffGroupName JLAPLGPCDGB; // 0x70
	::MoleMole::Config::AbilityTargetting IDMANAJEBGG; // 0x74

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGKDMHOPAJN__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + LGKDMHOPAJN_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LGKDMHOPAJN_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + LGKDMHOPAJN_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGKDMHOPAJN_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LGKDMHOPAJN_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + LGKDMHOPAJN_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + LGKDMHOPAJN_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	static ::LGKDMHOPAJN* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::LGKDMHOPAJN*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LGKDMHOPAJN_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LGKDMHOPAJN_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + LGKDMHOPAJN_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::LGKDMHOPAJN* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::LGKDMHOPAJN*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + LGKDMHOPAJN_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
