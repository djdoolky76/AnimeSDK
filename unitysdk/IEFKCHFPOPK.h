#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ECKKAMFCIHA.h"
#include "unitysdk/MCMCOLAGFFI.h"
#include "unitysdk/MEPOEGBINLB.h"
#include "unitysdk/MoleMole/Config/AidAttackType.h"
#include "unitysdk/NNDPFDBGPDL.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HJHDHIOGGAI;
class LODKMMPEDHL;
class OGINGNBBIHJ;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class DynamicInt; }
namespace MoleMole::Config { class DynamicString; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define IEFKCHFPOPK_ANPIBGMDBNP_OFFSET UNITYSDK_OFFSET(0x18A2BBE0)
#define IEFKCHFPOPK_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x18A2C040)
#define IEFKCHFPOPK_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x18A2BFC0)
#define IEFKCHFPOPK_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x18A2BC50)
#define IEFKCHFPOPK_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x18A2BBF0)
#define IEFKCHFPOPK_FROMFLX_OFFSET UNITYSDK_OFFSET(0x18A2C150)
#define IEFKCHFPOPK_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x18A2C1D0)
#define IEFKCHFPOPK_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x18A2BAE0)
#define IEFKCHFPOPK_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x18A2CB50)
#define IEFKCHFPOPK_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x18A2C140)
#define IEFKCHFPOPK_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x18A2CA70)
#define IEFKCHFPOPK_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x18A2CCB0)
#define IEFKCHFPOPK__CTOR_OFFSET UNITYSDK_OFFSET(0x18A2CA60)

inline static constexpr unsigned int IEFKCHFPOPK_TypeDefinitionIndex = 48811;

class IEFKCHFPOPK : public ::MCMCOLAGFFI
{
public:
	::MoleMole::Config::DynamicString* BGMJBPILAPC; // 0x50
	::MoleMole::Config::DynamicInt* LJLJFIHAKLC; // 0x58
	::MoleMole::Config::DynamicInt* JNDNIIAEAGH; // 0x60
	::MEPOEGBINLB CBHANJFFLGI; // 0x68
	::MoleMole::Config::AidAttackType KLAALGEMNOI; // 0x6C
	::NNDPFDBGPDL BAOIMGBKEHE; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEFKCHFPOPK__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + IEFKCHFPOPK_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::ECKKAMFCIHA ANPIBGMDBNP()
	{
		return ((::ECKKAMFCIHA(*)(::PVOID))((::PBYTE)hIl2Cpp + IEFKCHFPOPK_ANPIBGMDBNP_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IEFKCHFPOPK_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + IEFKCHFPOPK_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + IEFKCHFPOPK_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IEFKCHFPOPK_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + IEFKCHFPOPK_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + IEFKCHFPOPK_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + IEFKCHFPOPK_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	static ::IEFKCHFPOPK* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::IEFKCHFPOPK*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + IEFKCHFPOPK_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::IEFKCHFPOPK* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::IEFKCHFPOPK*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IEFKCHFPOPK_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IEFKCHFPOPK_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
