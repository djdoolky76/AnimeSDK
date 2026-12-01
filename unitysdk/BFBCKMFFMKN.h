#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ECKKAMFCIHA.h"
#include "unitysdk/FEIKMICCLHG.h"
#include "unitysdk/MCMCOLAGFFI.h"
#include "unitysdk/MoleMole/Config/AbilityTargetting.h"
#include "unitysdk/MoleMole/Config/BuffGroupName.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class BCBFFNCKACP;
class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HJHDHIOGGAI;
class LODKMMPEDHL;
class OGINGNBBIHJ;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class DynamicFloat; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BFBCKMFFMKN_ANPIBGMDBNP_OFFSET UNITYSDK_OFFSET(0x13744230)
#define BFBCKMFFMKN_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x13744920)
#define BFBCKMFFMKN_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x13744840)
#define BFBCKMFFMKN_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x137442A0)
#define BFBCKMFFMKN_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x13744240)
#define BFBCKMFFMKN_FROMFLX_OFFSET UNITYSDK_OFFSET(0x13744A30)
#define BFBCKMFFMKN_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x13744AB0)
#define BFBCKMFFMKN_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x13744130)
#define BFBCKMFFMKN_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x13745AC0)
#define BFBCKMFFMKN_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x13744A20)
#define BFBCKMFFMKN_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x137459E0)
#define BFBCKMFFMKN_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x13745C20)
#define BFBCKMFFMKN__CTOR_OFFSET UNITYSDK_OFFSET(0x13745960)

inline static constexpr unsigned int BFBCKMFFMKN_TypeDefinitionIndex = 91749;

class BFBCKMFFMKN : public ::MCMCOLAGFFI
{
public:
	::System::String* FLCFFAKHJNN; // 0x50
	::System::String* GDIALCEEIIK; // 0x58
	::System::Collections::Generic::List_1<::MoleMole::Config::BuffGroupName>* HHBIFIHBLCD; // 0x60
	::System::Collections::Generic::List_1<::System::String*>* OAFFOJNLEDK; // 0x68
	::MoleMole::Config::DynamicFloat* DINENHCAACA; // 0x70
	::MoleMole::Config::DynamicFloat* LHIEEDNDLHO; // 0x78
	::BCBFFNCKACP* IIKIPMCLJCM; // 0x80
	::MoleMole::Config::AbilityTargetting AHIBMEDALEL; // 0x88
	::FEIKMICCLHG DAONKALMDOB; // 0x8C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFBCKMFFMKN__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + BFBCKMFFMKN_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::ECKKAMFCIHA ANPIBGMDBNP()
	{
		return ((::ECKKAMFCIHA(*)(::PVOID))((::PBYTE)hIl2Cpp + BFBCKMFFMKN_ANPIBGMDBNP_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BFBCKMFFMKN_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + BFBCKMFFMKN_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + BFBCKMFFMKN_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BFBCKMFFMKN_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + BFBCKMFFMKN_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + BFBCKMFFMKN_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + BFBCKMFFMKN_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	static ::BFBCKMFFMKN* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::BFBCKMFFMKN*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + BFBCKMFFMKN_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::BFBCKMFFMKN* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::BFBCKMFFMKN*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BFBCKMFFMKN_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BFBCKMFFMKN_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
