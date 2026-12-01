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

#define CMPOKPFPLOC_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x18391570)
#define CMPOKPFPLOC_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x18391500)
#define CMPOKPFPLOC_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x183911F0)
#define CMPOKPFPLOC_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x18391190)
#define CMPOKPFPLOC_FROMFLX_OFFSET UNITYSDK_OFFSET(0x18391680)
#define CMPOKPFPLOC_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x18391700)
#define CMPOKPFPLOC_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x183910A0)
#define CMPOKPFPLOC_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x18391A90)
#define CMPOKPFPLOC_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x18391670)
#define CMPOKPFPLOC_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x18391DA0)
#define CMPOKPFPLOC_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x18391BF0)
#define CMPOKPFPLOC__CTOR_OFFSET UNITYSDK_OFFSET(0x18391A80)

inline static constexpr unsigned int CMPOKPFPLOC_TypeDefinitionIndex = 56182;

class CMPOKPFPLOC : public ::MCMCOLAGFFI
{
public:
	::System::Collections::Generic::List_1<::System::String*>* GCNNBJNNBOD; // 0x50
	::System::String* BGMJBPILAPC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMPOKPFPLOC__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + CMPOKPFPLOC_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CMPOKPFPLOC_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + CMPOKPFPLOC_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + CMPOKPFPLOC_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CMPOKPFPLOC_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + CMPOKPFPLOC_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::CMPOKPFPLOC* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::CMPOKPFPLOC*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + CMPOKPFPLOC_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::CMPOKPFPLOC* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::CMPOKPFPLOC*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CMPOKPFPLOC_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + CMPOKPFPLOC_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CMPOKPFPLOC_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + CMPOKPFPLOC_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
