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
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JAGPGIDBANH_ANPIBGMDBNP_OFFSET UNITYSDK_OFFSET(0x14D7EF10)
#define JAGPGIDBANH_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x14D7F410)
#define JAGPGIDBANH_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x14D7F390)
#define JAGPGIDBANH_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x14D7EF80)
#define JAGPGIDBANH_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x14D7EF20)
#define JAGPGIDBANH_FROMFLX_OFFSET UNITYSDK_OFFSET(0x14D7F520)
#define JAGPGIDBANH_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x14D7F5A0)
#define JAGPGIDBANH_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x14D7EE20)
#define JAGPGIDBANH_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x14D7FD40)
#define JAGPGIDBANH_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x14D7F510)
#define JAGPGIDBANH_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x14D7FC60)
#define JAGPGIDBANH_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x14D7FAB0)
#define JAGPGIDBANH__CTOR_OFFSET UNITYSDK_OFFSET(0x14D7FAA0)

inline static constexpr unsigned int JAGPGIDBANH_TypeDefinitionIndex = 91900;

class JAGPGIDBANH : public ::MCMCOLAGFFI
{
public:
	::System::Collections::Generic::List_1<::System::String*>* ABPPLGJMOFD; // 0x50
	::System::String* BGMJBPILAPC; // 0x58
	::System::Collections::Generic::List_1<::System::String*>* JLJJFNGJBHC; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAGPGIDBANH__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + JAGPGIDBANH_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::ECKKAMFCIHA ANPIBGMDBNP()
	{
		return ((::ECKKAMFCIHA(*)(::PVOID))((::PBYTE)hIl2Cpp + JAGPGIDBANH_ANPIBGMDBNP_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JAGPGIDBANH_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + JAGPGIDBANH_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + JAGPGIDBANH_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JAGPGIDBANH_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + JAGPGIDBANH_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::JAGPGIDBANH* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::JAGPGIDBANH*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JAGPGIDBANH_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + JAGPGIDBANH_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	static ::JAGPGIDBANH* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::JAGPGIDBANH*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + JAGPGIDBANH_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + JAGPGIDBANH_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JAGPGIDBANH_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
