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
namespace MoleMole::Config { class DynamicFloat; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define NENBLBDIFBC_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x140D2630)
#define NENBLBDIFBC_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x140D25B0)
#define NENBLBDIFBC_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x140D21F0)
#define NENBLBDIFBC_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x140D2190)
#define NENBLBDIFBC_FROMFLX_OFFSET UNITYSDK_OFFSET(0x140D2740)
#define NENBLBDIFBC_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x140D27C0)
#define NENBLBDIFBC_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x140D2030)
#define NENBLBDIFBC_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x140D2F70)
#define NENBLBDIFBC_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x140D2730)
#define NENBLBDIFBC_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x140D3280)
#define NENBLBDIFBC_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x140D30D0)
#define NENBLBDIFBC__CTOR_OFFSET UNITYSDK_OFFSET(0x140D2F60)

inline static constexpr unsigned int NENBLBDIFBC_TypeDefinitionIndex = 91820;

class NENBLBDIFBC : public ::MCMCOLAGFFI
{
public:
	::MoleMole::Config::DynamicFloat* AECLHNKEKLK; // 0x50
	::MoleMole::Config::DynamicFloat* JELEMDACHCL; // 0x58
	::System::String* OFGLFNDMMEG; // 0x60
	::System::Boolean CCCGAEINPEH; // 0x68
	::System::Byte _padding0[0x3];
	::MoleMole::Config::PropertyModifyFunction BDBFMBDEKLE; // 0x6C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NENBLBDIFBC__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + NENBLBDIFBC_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NENBLBDIFBC_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + NENBLBDIFBC_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + NENBLBDIFBC_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NENBLBDIFBC_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NENBLBDIFBC_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NENBLBDIFBC_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + NENBLBDIFBC_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::NENBLBDIFBC* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::NENBLBDIFBC*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NENBLBDIFBC_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::NENBLBDIFBC* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::NENBLBDIFBC*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NENBLBDIFBC_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + NENBLBDIFBC_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}
};
