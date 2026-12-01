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
namespace MoleMole::Config { class DynamicInt; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define MHBOLAGGIOB_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1631DA10)
#define MHBOLAGGIOB_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1631D9B0)
#define MHBOLAGGIOB_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1631D790)
#define MHBOLAGGIOB_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1631D730)
#define MHBOLAGGIOB_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1631DB20)
#define MHBOLAGGIOB_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1631DBA0)
#define MHBOLAGGIOB_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x1631D640)
#define MHBOLAGGIOB_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1631E160)
#define MHBOLAGGIOB_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1631DB10)
#define MHBOLAGGIOB_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x1631DED0)
#define MHBOLAGGIOB_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1631DFB0)
#define MHBOLAGGIOB__CTOR_OFFSET UNITYSDK_OFFSET(0x1631DEC0)

inline static constexpr unsigned int MHBOLAGGIOB_TypeDefinitionIndex = 45990;

class MHBOLAGGIOB : public ::MCMCOLAGFFI
{
public:
	::MoleMole::Config::DynamicInt* DFOHHAHKJBE; // 0x50
	::MoleMole::Config::PropertyModifyFunction BDBFMBDEKLE; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHBOLAGGIOB__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + MHBOLAGGIOB_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MHBOLAGGIOB_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MHBOLAGGIOB_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + MHBOLAGGIOB_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MHBOLAGGIOB_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MHBOLAGGIOB_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + MHBOLAGGIOB_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MHBOLAGGIOB_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MHBOLAGGIOB_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::MHBOLAGGIOB* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::MHBOLAGGIOB*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MHBOLAGGIOB_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::MHBOLAGGIOB* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::MHBOLAGGIOB*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MHBOLAGGIOB_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
