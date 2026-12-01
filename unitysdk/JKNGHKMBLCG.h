#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ECKKAMFCIHA.h"
#include "unitysdk/EFCKCNCKDMP.h"
#include "unitysdk/GJEGEOIOHDG.h"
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

#define JKNGHKMBLCG_ANPIBGMDBNP_OFFSET UNITYSDK_OFFSET(0x1C3D9190)
#define JKNGHKMBLCG_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1C3D97C0)
#define JKNGHKMBLCG_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1C3D9710)
#define JKNGHKMBLCG_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1C3D9200)
#define JKNGHKMBLCG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1C3D91A0)
#define JKNGHKMBLCG_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1C3D98D0)
#define JKNGHKMBLCG_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1C3D9950)
#define JKNGHKMBLCG_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x1C3D90A0)
#define JKNGHKMBLCG_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1C3DACE0)
#define JKNGHKMBLCG_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1C3D98C0)
#define JKNGHKMBLCG_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x1C3DAC00)
#define JKNGHKMBLCG_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1C3DAA50)
#define JKNGHKMBLCG__CTOR_OFFSET UNITYSDK_OFFSET(0x1C3DAA30)

inline static constexpr unsigned int JKNGHKMBLCG_TypeDefinitionIndex = 80680;

class JKNGHKMBLCG : public ::MCMCOLAGFFI
{
public:
	::System::String* GINMAOMBKEJ; // 0x50
	::System::String* BJCABKGLNNP; // 0x58
	::System::String* GCCNDGDBOKG; // 0x60
	::MoleMole::Config::ConfigPosRot* GNBJIKKCCOO; // 0x68
	::System::String* LLPNEEDHBDJ; // 0x70
	::GJEGEOIOHDG OCDADPHEGGD; // 0x78
	::System::Boolean ILJOIBDPDCI; // 0x7C
	::System::Byte _padding0[0x3];
	::EFCKCNCKDMP PFCEDPPBHPF; // 0x80
	::MoleMole::Config::AbilityTargetting FFAJFJJKIOJ; // 0x84
	::MoleMole::Config::AbilityTargetting BABJBIHKODF; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKNGHKMBLCG__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + JKNGHKMBLCG_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::ECKKAMFCIHA ANPIBGMDBNP()
	{
		return ((::ECKKAMFCIHA(*)(::PVOID))((::PBYTE)hIl2Cpp + JKNGHKMBLCG_ANPIBGMDBNP_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JKNGHKMBLCG_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + JKNGHKMBLCG_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + JKNGHKMBLCG_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JKNGHKMBLCG_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + JKNGHKMBLCG_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::JKNGHKMBLCG* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::JKNGHKMBLCG*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JKNGHKMBLCG_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + JKNGHKMBLCG_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JKNGHKMBLCG_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + JKNGHKMBLCG_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::JKNGHKMBLCG* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::JKNGHKMBLCG*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + JKNGHKMBLCG_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
