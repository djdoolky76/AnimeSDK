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
namespace MoleMole::Config { class DynamicInt; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define AOBAPDKGCFJ_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x179DD9C0)
#define AOBAPDKGCFJ_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x179DD930)
#define AOBAPDKGCFJ_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x179DD610)
#define AOBAPDKGCFJ_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x179DD5B0)
#define AOBAPDKGCFJ_FROMFLX_OFFSET UNITYSDK_OFFSET(0x179DDAD0)
#define AOBAPDKGCFJ_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x179DDB50)
#define AOBAPDKGCFJ_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x179DD480)
#define AOBAPDKGCFJ_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x179DE200)
#define AOBAPDKGCFJ_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x179DDAC0)
#define AOBAPDKGCFJ_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x179DE510)
#define AOBAPDKGCFJ_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x179DE360)
#define AOBAPDKGCFJ__CTOR_OFFSET UNITYSDK_OFFSET(0x179DE1F0)

inline static constexpr unsigned int AOBAPDKGCFJ_TypeDefinitionIndex = 61310;

class AOBAPDKGCFJ : public ::MCMCOLAGFFI
{
public:
	::MoleMole::Config::DynamicFloat* ENHAGBINNFN; // 0x50
	::MoleMole::Config::DynamicInt* CECHBAJOJHP; // 0x58
	::MoleMole::Config::DynamicFloat* GMMMOJMLICC; // 0x60
	::System::String* IOHIOHLIKCK; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOBAPDKGCFJ__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + AOBAPDKGCFJ_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + AOBAPDKGCFJ_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + AOBAPDKGCFJ_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOBAPDKGCFJ_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AOBAPDKGCFJ_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + AOBAPDKGCFJ_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::AOBAPDKGCFJ* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::AOBAPDKGCFJ*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + AOBAPDKGCFJ_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + AOBAPDKGCFJ_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + AOBAPDKGCFJ_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::AOBAPDKGCFJ* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::AOBAPDKGCFJ*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + AOBAPDKGCFJ_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + AOBAPDKGCFJ_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}
};
