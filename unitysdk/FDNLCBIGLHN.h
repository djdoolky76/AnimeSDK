#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MCMCOLAGFFI.h"
#include "unitysdk/MoleMole/Config/PropertyModifyFunction.h"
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

#define FDNLCBIGLHN_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x17EBB7F0)
#define FDNLCBIGLHN_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x17EBB790)
#define FDNLCBIGLHN_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x17EBB4B0)
#define FDNLCBIGLHN_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x17EBB450)
#define FDNLCBIGLHN_FROMFLX_OFFSET UNITYSDK_OFFSET(0x17EBB900)
#define FDNLCBIGLHN_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x17EBB980)
#define FDNLCBIGLHN_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x17EBB360)
#define FDNLCBIGLHN_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x17EBC080)
#define FDNLCBIGLHN_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x17EBB8F0)
#define FDNLCBIGLHN_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x17EBBFA0)
#define FDNLCBIGLHN_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x17EBBDF0)
#define FDNLCBIGLHN__CTOR_OFFSET UNITYSDK_OFFSET(0x17EBBDE0)

inline static constexpr unsigned int FDNLCBIGLHN_TypeDefinitionIndex = 64254;

class FDNLCBIGLHN : public ::MCMCOLAGFFI
{
public:
	::System::String* OFGLFNDMMEG; // 0x50
	::System::Boolean CCCGAEINPEH; // 0x58
	::System::Byte _padding0[0x3];
	::MoleMole::Config::PropertyModifyFunction BDBFMBDEKLE; // 0x5C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDNLCBIGLHN__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + FDNLCBIGLHN_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FDNLCBIGLHN_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + FDNLCBIGLHN_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + FDNLCBIGLHN_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FDNLCBIGLHN_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + FDNLCBIGLHN_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FDNLCBIGLHN_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + FDNLCBIGLHN_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::FDNLCBIGLHN* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::FDNLCBIGLHN*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FDNLCBIGLHN_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + FDNLCBIGLHN_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	static ::FDNLCBIGLHN* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::FDNLCBIGLHN*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + FDNLCBIGLHN_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
