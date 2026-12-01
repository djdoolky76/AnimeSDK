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
namespace System { template <typename T> class Action_1; }

#define NOOJFFFNPDN_ANPIBGMDBNP_OFFSET UNITYSDK_OFFSET(0x1359A640)
#define NOOJFFFNPDN_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1359AE30)
#define NOOJFFFNPDN_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1359AD10)
#define NOOJFFFNPDN_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1359A6B0)
#define NOOJFFFNPDN_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1359A650)
#define NOOJFFFNPDN_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1359AF40)
#define NOOJFFFNPDN_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1359AFC0)
#define NOOJFFFNPDN_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x1359A550)
#define NOOJFFFNPDN_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1359C3B0)
#define NOOJFFFNPDN_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1359AF30)
#define NOOJFFFNPDN_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x1359C6C0)
#define NOOJFFFNPDN_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1359C510)
#define NOOJFFFNPDN__CTOR_OFFSET UNITYSDK_OFFSET(0x1359C340)

inline static constexpr unsigned int NOOJFFFNPDN_TypeDefinitionIndex = 40458;

class NOOJFFFNPDN : public ::MCMCOLAGFFI
{
public:
	::MoleMole::Config::DynamicFloat* IGJGAJFMHCE; // 0x50
	::MoleMole::Config::DynamicFloat* GFIFIJLKEGC; // 0x58
	::MoleMole::Config::DynamicString* BCEFKPMPMNC; // 0x60
	::MoleMole::Config::DynamicFloat* HPGMJHDOMBB; // 0x68
	::MoleMole::Config::DynamicFloat* JENOOEFCPDI; // 0x70
	::MoleMole::Config::DynamicFloat* EBFFOIFCKJO; // 0x78
	::MoleMole::Config::DynamicString* FIICFCKODLE; // 0x80
	::MoleMole::Config::DynamicFloat* DFMGGJMGGIB; // 0x88
	::MoleMole::Config::DynamicFloat* ABJAKKDHANF; // 0x90
	::MoleMole::Config::DynamicFloat* FKKJLNKEMHH; // 0x98
	::System::Int32 EIHLHAHOKEK; // 0xA0
	::System::Boolean OOFBHMJKOCO; // 0xA4

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOOJFFFNPDN__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + NOOJFFFNPDN_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::ECKKAMFCIHA ANPIBGMDBNP()
	{
		return ((::ECKKAMFCIHA(*)(::PVOID))((::PBYTE)hIl2Cpp + NOOJFFFNPDN_ANPIBGMDBNP_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NOOJFFFNPDN_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + NOOJFFFNPDN_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + NOOJFFFNPDN_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NOOJFFFNPDN_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NOOJFFFNPDN_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + NOOJFFFNPDN_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::NOOJFFFNPDN* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::NOOJFFFNPDN*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NOOJFFFNPDN_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::NOOJFFFNPDN* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::NOOJFFFNPDN*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NOOJFFFNPDN_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + NOOJFFFNPDN_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NOOJFFFNPDN_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
