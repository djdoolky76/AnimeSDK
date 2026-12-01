#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MCMCOLAGFFI.h"
#include "unitysdk/MoleMole/Config/BuffGroupName.h"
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
namespace System { template <typename T> class Action_1; }

#define AFGMNEDOPDC_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x164FBF40)
#define AFGMNEDOPDC_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x164FBEE0)
#define AFGMNEDOPDC_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x164FBC80)
#define AFGMNEDOPDC_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x164FBC20)
#define AFGMNEDOPDC_FROMFLX_OFFSET UNITYSDK_OFFSET(0x164FC050)
#define AFGMNEDOPDC_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x164FC0D0)
#define AFGMNEDOPDC_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x164FBB30)
#define AFGMNEDOPDC_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x164FC6B0)
#define AFGMNEDOPDC_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x164FC040)
#define AFGMNEDOPDC_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x164FC810)
#define AFGMNEDOPDC_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x164FC500)
#define AFGMNEDOPDC__CTOR_OFFSET UNITYSDK_OFFSET(0x164FC4F0)

inline static constexpr unsigned int AFGMNEDOPDC_TypeDefinitionIndex = 51774;

class AFGMNEDOPDC : public ::MCMCOLAGFFI
{
public:
	::MoleMole::Config::DynamicFloat* NNHDOEMFGII; // 0x50
	::MoleMole::Config::BuffGroupName BNABIPAMLGC; // 0x58
	::MoleMole::Config::PropertyModifyFunction MCEAIANGOKC; // 0x5C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFGMNEDOPDC__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + AFGMNEDOPDC_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + AFGMNEDOPDC_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + AFGMNEDOPDC_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFGMNEDOPDC_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AFGMNEDOPDC_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + AFGMNEDOPDC_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::AFGMNEDOPDC* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::AFGMNEDOPDC*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + AFGMNEDOPDC_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::AFGMNEDOPDC* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::AFGMNEDOPDC*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + AFGMNEDOPDC_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + AFGMNEDOPDC_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + AFGMNEDOPDC_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + AFGMNEDOPDC_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}
};
