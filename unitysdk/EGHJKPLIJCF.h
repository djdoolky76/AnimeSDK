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

#define EGHJKPLIJCF_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x19F27E80)
#define EGHJKPLIJCF_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x19F27E20)
#define EGHJKPLIJCF_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x19F27B80)
#define EGHJKPLIJCF_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x19F27B20)
#define EGHJKPLIJCF_FROMFLX_OFFSET UNITYSDK_OFFSET(0x19F27F90)
#define EGHJKPLIJCF_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x19F28010)
#define EGHJKPLIJCF_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x19F27A30)
#define EGHJKPLIJCF_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x19F28210)
#define EGHJKPLIJCF_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x19F27F80)
#define EGHJKPLIJCF_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x19F28370)
#define EGHJKPLIJCF_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x19F28450)
#define EGHJKPLIJCF__CTOR_OFFSET UNITYSDK_OFFSET(0x19F28200)

inline static constexpr unsigned int EGHJKPLIJCF_TypeDefinitionIndex = 73349;

class EGHJKPLIJCF : public ::MCMCOLAGFFI
{
public:
	::System::Collections::Generic::List_1<::System::String*>* NHIMKGLDNBE; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGHJKPLIJCF__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + EGHJKPLIJCF_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EGHJKPLIJCF_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + EGHJKPLIJCF_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + EGHJKPLIJCF_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EGHJKPLIJCF_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + EGHJKPLIJCF_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::EGHJKPLIJCF* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::EGHJKPLIJCF*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + EGHJKPLIJCF_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + EGHJKPLIJCF_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EGHJKPLIJCF_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::EGHJKPLIJCF* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::EGHJKPLIJCF*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EGHJKPLIJCF_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + EGHJKPLIJCF_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
