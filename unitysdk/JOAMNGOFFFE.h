#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ECKKAMFCIHA.h"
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
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JOAMNGOFFFE_ANPIBGMDBNP_OFFSET UNITYSDK_OFFSET(0x1792BAF0)
#define JOAMNGOFFFE_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1792C100)
#define JOAMNGOFFFE_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1792C0A0)
#define JOAMNGOFFFE_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1792BB60)
#define JOAMNGOFFFE_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1792BB00)
#define JOAMNGOFFFE_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1792C210)
#define JOAMNGOFFFE_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1792C290)
#define JOAMNGOFFFE_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x1792BA00)
#define JOAMNGOFFFE_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1792CC80)
#define JOAMNGOFFFE_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1792C200)
#define JOAMNGOFFFE_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x1792CBA0)
#define JOAMNGOFFFE_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1792C9F0)
#define JOAMNGOFFFE__CTOR_OFFSET UNITYSDK_OFFSET(0x1792C9D0)

inline static constexpr unsigned int JOAMNGOFFFE_TypeDefinitionIndex = 47165;

class JOAMNGOFFFE : public ::MCMCOLAGFFI
{
public:
	::System::Collections::Generic::List_1<::System::String*>* OBBJINDNANK; // 0x50
	::MoleMole::Config::AbilityTargetting KBAPCDKNGNJ; // 0x58
	::System::Boolean CJMELLKHJIP; // 0x5C
	::System::Boolean POMJMJMCPHP; // 0x5D
	::System::Boolean PBLANAAIJJL; // 0x5E

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOAMNGOFFFE__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + JOAMNGOFFFE_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::ECKKAMFCIHA ANPIBGMDBNP()
	{
		return ((::ECKKAMFCIHA(*)(::PVOID))((::PBYTE)hIl2Cpp + JOAMNGOFFFE_ANPIBGMDBNP_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JOAMNGOFFFE_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + JOAMNGOFFFE_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + JOAMNGOFFFE_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JOAMNGOFFFE_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + JOAMNGOFFFE_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JOAMNGOFFFE_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::JOAMNGOFFFE* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::JOAMNGOFFFE*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JOAMNGOFFFE_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + JOAMNGOFFFE_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + JOAMNGOFFFE_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	static ::JOAMNGOFFFE* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::JOAMNGOFFFE*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + JOAMNGOFFFE_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
