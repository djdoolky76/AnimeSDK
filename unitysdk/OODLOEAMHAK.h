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
namespace MoleMole::Config { class ConfigPosRot; }
namespace MoleMole::Config { class DynamicInt; }
namespace MoleMole::Config { class DynamicString; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OODLOEAMHAK_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x195879E0)
#define OODLOEAMHAK_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x19587900)
#define OODLOEAMHAK_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x19587130)
#define OODLOEAMHAK_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x195870D0)
#define OODLOEAMHAK_FROMFLX_OFFSET UNITYSDK_OFFSET(0x19587AF0)
#define OODLOEAMHAK_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x19587B70)
#define OODLOEAMHAK_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x19586FD0)
#define OODLOEAMHAK_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x19588AB0)
#define OODLOEAMHAK_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x19587AE0)
#define OODLOEAMHAK_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x19588C10)
#define OODLOEAMHAK_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x19588CF0)
#define OODLOEAMHAK__CTOR_OFFSET UNITYSDK_OFFSET(0x19588AA0)

inline static constexpr unsigned int OODLOEAMHAK_TypeDefinitionIndex = 65605;

class OODLOEAMHAK : public ::MCMCOLAGFFI
{
public:
	::System::Collections::Generic::List_1<::System::String*>* HEJLPAIICKD; // 0x50
	::MoleMole::Config::ConfigPosRot* JCFHACNEHAG; // 0x58
	::MoleMole::Config::ConfigPosRot* BJFHKGEMDOG; // 0x60
	::MoleMole::Config::DynamicInt* FILEKAJGMOE; // 0x68
	::MoleMole::Config::DynamicString* KBKBOKNIENN; // 0x70
	::MoleMole::Config::DynamicString* BGMJBPILAPC; // 0x78
	::MoleMole::Config::ConfigPosRot* FEGNFGFFKKH; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OODLOEAMHAK__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + OODLOEAMHAK_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OODLOEAMHAK_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + OODLOEAMHAK_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + OODLOEAMHAK_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OODLOEAMHAK_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + OODLOEAMHAK_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + OODLOEAMHAK_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::OODLOEAMHAK* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::OODLOEAMHAK*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + OODLOEAMHAK_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OODLOEAMHAK_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + OODLOEAMHAK_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	static ::OODLOEAMHAK* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::OODLOEAMHAK*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OODLOEAMHAK_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
