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
namespace MoleMole::Config { class DynamicFloat; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define EBGIKPFFJDN_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1443C7E0)
#define EBGIKPFFJDN_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1443C710)
#define EBGIKPFFJDN_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1443C310)
#define EBGIKPFFJDN_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1443C2B0)
#define EBGIKPFFJDN_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1443C8F0)
#define EBGIKPFFJDN_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1443C970)
#define EBGIKPFFJDN_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x1443C0C0)
#define EBGIKPFFJDN_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1443D610)
#define EBGIKPFFJDN_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1443C8E0)
#define EBGIKPFFJDN_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x1443D530)
#define EBGIKPFFJDN_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1443D380)
#define EBGIKPFFJDN__CTOR_OFFSET UNITYSDK_OFFSET(0x1443D370)

inline static constexpr unsigned int EBGIKPFFJDN_TypeDefinitionIndex = 41470;

class EBGIKPFFJDN : public ::MCMCOLAGFFI
{
public:
	::System::String* IOHIOHLIKCK; // 0x50
	::MoleMole::Config::DynamicFloat* JEAHBBOAMJM; // 0x58
	::MoleMole::Config::DynamicFloat* ABPHIIDHKME; // 0x60
	::MoleMole::Config::DynamicFloat* DAOPOHLMIKO; // 0x68
	::MoleMole::Config::DynamicFloat* GMMMOJMLICC; // 0x70
	::MoleMole::Config::DynamicFloat* MHMACCJCICL; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBGIKPFFJDN__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + EBGIKPFFJDN_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EBGIKPFFJDN_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + EBGIKPFFJDN_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBGIKPFFJDN_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EBGIKPFFJDN_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + EBGIKPFFJDN_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::EBGIKPFFJDN* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::EBGIKPFFJDN*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EBGIKPFFJDN_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + EBGIKPFFJDN_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + EBGIKPFFJDN_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EBGIKPFFJDN_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::EBGIKPFFJDN* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::EBGIKPFFJDN*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + EBGIKPFFJDN_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
