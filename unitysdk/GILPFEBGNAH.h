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

#define GILPFEBGNAH_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x13B925B0)
#define GILPFEBGNAH_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x13B92550)
#define GILPFEBGNAH_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x13B92270)
#define GILPFEBGNAH_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x13B92210)
#define GILPFEBGNAH_FROMFLX_OFFSET UNITYSDK_OFFSET(0x13B926C0)
#define GILPFEBGNAH_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x13B92740)
#define GILPFEBGNAH_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x13B92120)
#define GILPFEBGNAH_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x13B92E40)
#define GILPFEBGNAH_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x13B926B0)
#define GILPFEBGNAH_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x13B92D60)
#define GILPFEBGNAH_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x13B92BB0)
#define GILPFEBGNAH__CTOR_OFFSET UNITYSDK_OFFSET(0x13B92BA0)

inline static constexpr unsigned int GILPFEBGNAH_TypeDefinitionIndex = 39963;

class GILPFEBGNAH : public ::MCMCOLAGFFI
{
public:
	::System::String* OFGLFNDMMEG; // 0x50
	::System::Boolean CCCGAEINPEH; // 0x58
	::System::Byte _padding0[0x3];
	::MoleMole::Config::PropertyModifyFunction BDBFMBDEKLE; // 0x5C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GILPFEBGNAH__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + GILPFEBGNAH_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GILPFEBGNAH_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + GILPFEBGNAH_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + GILPFEBGNAH_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GILPFEBGNAH_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + GILPFEBGNAH_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + GILPFEBGNAH_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::GILPFEBGNAH* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::GILPFEBGNAH*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GILPFEBGNAH_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + GILPFEBGNAH_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GILPFEBGNAH_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::GILPFEBGNAH* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::GILPFEBGNAH*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + GILPFEBGNAH_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
