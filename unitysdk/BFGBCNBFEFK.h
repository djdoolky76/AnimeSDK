#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FJLFGHMONAL.h"
#include "unitysdk/MCMCOLAGFFI.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HJHDHIOGGAI;
class LODKMMPEDHL;
class OGINGNBBIHJ;
namespace MoleMole::Battle { class Entity; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BFGBCNBFEFK_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x14001AA0)
#define BFGBCNBFEFK_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x14001A30)
#define BFGBCNBFEFK_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x14001730)
#define BFGBCNBFEFK_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x140016D0)
#define BFGBCNBFEFK_FROMFLX_OFFSET UNITYSDK_OFFSET(0x14001BB0)
#define BFGBCNBFEFK_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x14001C30)
#define BFGBCNBFEFK_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x14001440)
#define BFGBCNBFEFK_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x14001FC0)
#define BFGBCNBFEFK_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x14001BA0)
#define BFGBCNBFEFK_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x140022D0)
#define BFGBCNBFEFK_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x14002120)
#define BFGBCNBFEFK__CTOR_OFFSET UNITYSDK_OFFSET(0x14001FB0)

inline static constexpr unsigned int BFGBCNBFEFK_TypeDefinitionIndex = 58769;

class BFGBCNBFEFK : public ::MCMCOLAGFFI
{
public:
	::System::Collections::Generic::List_1<::FJLFGHMONAL>* ICDDNOKMAOF; // 0x50
	::System::String* BGMJBPILAPC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFGBCNBFEFK__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + BFGBCNBFEFK_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BFGBCNBFEFK_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + BFGBCNBFEFK_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + BFGBCNBFEFK_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BFGBCNBFEFK_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + BFGBCNBFEFK_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::BFGBCNBFEFK* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::BFGBCNBFEFK*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + BFGBCNBFEFK_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BFGBCNBFEFK_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + BFGBCNBFEFK_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::BFGBCNBFEFK* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::BFGBCNBFEFK*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BFGBCNBFEFK_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + BFGBCNBFEFK_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}
};
