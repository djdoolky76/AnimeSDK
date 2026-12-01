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

#define MHCNCJJGNIB_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1631E930)
#define MHCNCJJGNIB_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1631E8B0)
#define MHCNCJJGNIB_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1631E540)
#define MHCNCJJGNIB_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1631E4E0)
#define MHCNCJJGNIB_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1631EA40)
#define MHCNCJJGNIB_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1631EAC0)
#define MHCNCJJGNIB_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x1631E2C0)
#define MHCNCJJGNIB_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1631F260)
#define MHCNCJJGNIB_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1631EA30)
#define MHCNCJJGNIB_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x1631F180)
#define MHCNCJJGNIB_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1631EFD0)
#define MHCNCJJGNIB__CTOR_OFFSET UNITYSDK_OFFSET(0x1631EFC0)

inline static constexpr unsigned int MHCNCJJGNIB_TypeDefinitionIndex = 91654;

class MHCNCJJGNIB : public ::MCMCOLAGFFI
{
public:
	::System::Collections::Generic::List_1<::System::String*>* PBCEGNCIMBB; // 0x50
	::System::String* IOHIOHLIKCK; // 0x58
	::System::String* BGMJBPILAPC; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHCNCJJGNIB__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + MHCNCJJGNIB_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MHCNCJJGNIB_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MHCNCJJGNIB_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + MHCNCJJGNIB_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MHCNCJJGNIB_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MHCNCJJGNIB_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::MHCNCJJGNIB* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::MHCNCJJGNIB*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MHCNCJJGNIB_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MHCNCJJGNIB_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MHCNCJJGNIB_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + MHCNCJJGNIB_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	static ::MHCNCJJGNIB* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::MHCNCJJGNIB*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MHCNCJJGNIB_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
