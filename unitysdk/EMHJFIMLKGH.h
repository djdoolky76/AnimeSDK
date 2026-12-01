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
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EMHJFIMLKGH_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x19B90960)
#define EMHJFIMLKGH_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x19B908F0)
#define EMHJFIMLKGH_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x19B905E0)
#define EMHJFIMLKGH_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x19B90580)
#define EMHJFIMLKGH_FROMFLX_OFFSET UNITYSDK_OFFSET(0x19B90A70)
#define EMHJFIMLKGH_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x19B90AF0)
#define EMHJFIMLKGH_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x19B90470)
#define EMHJFIMLKGH_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x19B91030)
#define EMHJFIMLKGH_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x19B90A60)
#define EMHJFIMLKGH_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x19B91190)
#define EMHJFIMLKGH_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x19B90E80)
#define EMHJFIMLKGH__CTOR_OFFSET UNITYSDK_OFFSET(0x19B90E70)

inline static constexpr unsigned int EMHJFIMLKGH_TypeDefinitionIndex = 79720;

class EMHJFIMLKGH : public ::MCMCOLAGFFI
{
public:
	::System::String* BGMJBPILAPC; // 0x50
	::System::Collections::Generic::List_1<::System::String*>* JHECFNBNPJH; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMHJFIMLKGH__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + EMHJFIMLKGH_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EMHJFIMLKGH_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + EMHJFIMLKGH_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + EMHJFIMLKGH_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EMHJFIMLKGH_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + EMHJFIMLKGH_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::EMHJFIMLKGH* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::EMHJFIMLKGH*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EMHJFIMLKGH_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + EMHJFIMLKGH_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::EMHJFIMLKGH* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::EMHJFIMLKGH*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + EMHJFIMLKGH_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EMHJFIMLKGH_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + EMHJFIMLKGH_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}
};
