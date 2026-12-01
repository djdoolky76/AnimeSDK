#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ECKKAMFCIHA.h"
#include "unitysdk/MCMCOLAGFFI.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class DLDPEBOMLKJ;
class EEDKBBELBEL;
class FOLCIBJEACH;
class HJHDHIOGGAI;
class LODKMMPEDHL;
class OGINGNBBIHJ;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class DynamicFloat; }
namespace MoleMole::Config { class DynamicInt; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OKLPOGMPAKF_ANPIBGMDBNP_OFFSET UNITYSDK_OFFSET(0x14A14C20)
#define OKLPOGMPAKF_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x14A15170)
#define OKLPOGMPAKF_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x14A150A0)
#define OKLPOGMPAKF_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x14A14C90)
#define OKLPOGMPAKF_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x14A14C30)
#define OKLPOGMPAKF_FROMFLX_OFFSET UNITYSDK_OFFSET(0x14A15280)
#define OKLPOGMPAKF_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x14A15300)
#define OKLPOGMPAKF_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x14A14B30)
#define OKLPOGMPAKF_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x14A15F80)
#define OKLPOGMPAKF_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x14A15270)
#define OKLPOGMPAKF_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x14A15EA0)
#define OKLPOGMPAKF_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x14A15CF0)
#define OKLPOGMPAKF__CTOR_OFFSET UNITYSDK_OFFSET(0x14A15CE0)

inline static constexpr unsigned int OKLPOGMPAKF_TypeDefinitionIndex = 50974;

class OKLPOGMPAKF : public ::MCMCOLAGFFI
{
public:
	::MoleMole::Config::DynamicInt* APIJAJHNHCO; // 0x50
	::MoleMole::Config::DynamicInt* CEFBHPMBKPA; // 0x58
	::System::Collections::Generic::List_1<::FOLCIBJEACH*>* JMFCJGLMEDC; // 0x60
	::System::String* BGMJBPILAPC; // 0x68
	::MoleMole::Config::DynamicFloat* KLFMJEKDILK; // 0x70
	::MoleMole::Config::DynamicFloat* ABINGDIPKGO; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKLPOGMPAKF__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + OKLPOGMPAKF_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::ECKKAMFCIHA ANPIBGMDBNP()
	{
		return ((::ECKKAMFCIHA(*)(::PVOID))((::PBYTE)hIl2Cpp + OKLPOGMPAKF_ANPIBGMDBNP_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OKLPOGMPAKF_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + OKLPOGMPAKF_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKLPOGMPAKF_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OKLPOGMPAKF_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + OKLPOGMPAKF_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + OKLPOGMPAKF_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::OKLPOGMPAKF* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::OKLPOGMPAKF*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OKLPOGMPAKF_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + OKLPOGMPAKF_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OKLPOGMPAKF_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::OKLPOGMPAKF* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::OKLPOGMPAKF*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + OKLPOGMPAKF_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
