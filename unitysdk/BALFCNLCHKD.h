#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ECKKAMFCIHA.h"
#include "unitysdk/MCMCOLAGFFI.h"
#include "unitysdk/MoleMole/Config/DamageElementType.h"
#include "unitysdk/MoleMole/Config/EVariantElement.h"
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

#define BALFCNLCHKD_ANPIBGMDBNP_OFFSET UNITYSDK_OFFSET(0x13AA3FB0)
#define BALFCNLCHKD_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x13AA4430)
#define BALFCNLCHKD_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x13AA43C0)
#define BALFCNLCHKD_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x13AA4020)
#define BALFCNLCHKD_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x13AA3FC0)
#define BALFCNLCHKD_FROMFLX_OFFSET UNITYSDK_OFFSET(0x13AA4540)
#define BALFCNLCHKD_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x13AA45C0)
#define BALFCNLCHKD_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x13AA3EB0)
#define BALFCNLCHKD_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x13AA4E90)
#define BALFCNLCHKD_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x13AA4530)
#define BALFCNLCHKD_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x13AA4FF0)
#define BALFCNLCHKD_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x13AA4CE0)
#define BALFCNLCHKD__CTOR_OFFSET UNITYSDK_OFFSET(0x13AA4CD0)

inline static constexpr unsigned int BALFCNLCHKD_TypeDefinitionIndex = 71773;

class BALFCNLCHKD : public ::MCMCOLAGFFI
{
public:
	::MoleMole::Config::DynamicFloat* AECLHNKEKLK; // 0x50
	::MoleMole::Config::DynamicFloat* JELEMDACHCL; // 0x58
	::MoleMole::Config::DamageElementType JCKEILIIMCO; // 0x60
	::MoleMole::Config::EVariantElement NLPIHNAFEII; // 0x64
	::System::Boolean KFCGHHODHNH; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BALFCNLCHKD__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + BALFCNLCHKD_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::ECKKAMFCIHA ANPIBGMDBNP()
	{
		return ((::ECKKAMFCIHA(*)(::PVOID))((::PBYTE)hIl2Cpp + BALFCNLCHKD_ANPIBGMDBNP_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BALFCNLCHKD_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + BALFCNLCHKD_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + BALFCNLCHKD_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BALFCNLCHKD_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + BALFCNLCHKD_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::BALFCNLCHKD* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::BALFCNLCHKD*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BALFCNLCHKD_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::BALFCNLCHKD* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::BALFCNLCHKD*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + BALFCNLCHKD_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BALFCNLCHKD_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + BALFCNLCHKD_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + BALFCNLCHKD_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}
};
