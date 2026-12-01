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

#define KCMMNLDMPHN_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x14AC26F0)
#define KCMMNLDMPHN_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x14AC2670)
#define KCMMNLDMPHN_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x14AC20E0)
#define KCMMNLDMPHN_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x14AC2080)
#define KCMMNLDMPHN_FROMFLX_OFFSET UNITYSDK_OFFSET(0x14AC2800)
#define KCMMNLDMPHN_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x14AC2880)
#define KCMMNLDMPHN_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x14AC1F90)
#define KCMMNLDMPHN_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x14AC3340)
#define KCMMNLDMPHN_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x14AC27F0)
#define KCMMNLDMPHN_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x14AC3650)
#define KCMMNLDMPHN_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x14AC34A0)
#define KCMMNLDMPHN__CTOR_OFFSET UNITYSDK_OFFSET(0x14AC3330)

inline static constexpr unsigned int KCMMNLDMPHN_TypeDefinitionIndex = 54123;

class KCMMNLDMPHN : public ::MCMCOLAGFFI
{
public:
	::MoleMole::Config::DynamicFloat* JELEMDACHCL; // 0x50
	::MoleMole::Config::DynamicFloat* AECLHNKEKLK; // 0x58
	::System::String* OFGLFNDMMEG; // 0x60
	::MoleMole::Config::PropertyModifyFunction BDBFMBDEKLE; // 0x68
	::System::Boolean PKMNLEDIIGO; // 0x6C
	::System::Boolean CCCGAEINPEH; // 0x6D
	::System::Byte _padding0[0x2];
	::System::Int32 DFPLEMNCGNG; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCMMNLDMPHN__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + KCMMNLDMPHN_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KCMMNLDMPHN_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + KCMMNLDMPHN_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + KCMMNLDMPHN_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KCMMNLDMPHN_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + KCMMNLDMPHN_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + KCMMNLDMPHN_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KCMMNLDMPHN_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::KCMMNLDMPHN* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::KCMMNLDMPHN*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + KCMMNLDMPHN_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::KCMMNLDMPHN* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::KCMMNLDMPHN*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KCMMNLDMPHN_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + KCMMNLDMPHN_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}
};
