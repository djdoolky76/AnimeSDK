#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MCMCOLAGFFI.h"
#include "unitysdk/MoleMole/Config/PropertyModifyFunction.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskVoid.h"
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
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define POGMJDCLLDI_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x18E869F0)
#define POGMJDCLLDI_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x18E86980)
#define POGMJDCLLDI_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x18E86460)
#define POGMJDCLLDI_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x18E86400)
#define POGMJDCLLDI_FROMFLX_OFFSET UNITYSDK_OFFSET(0x18E86B00)
#define POGMJDCLLDI_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x18E86B80)
#define POGMJDCLLDI_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x18E86170)
#define POGMJDCLLDI_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x18E874B0)
#define POGMJDCLLDI_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x18E86AF0)
#define POGMJDCLLDI_MBCDEAFMHPL_OFFSET UNITYSDK_OFFSET(0x18E86370)
#define POGMJDCLLDI_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x18E87610)
#define POGMJDCLLDI_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x18E876F0)
#define POGMJDCLLDI__CTOR_OFFSET UNITYSDK_OFFSET(0x18E874A0)

inline static constexpr unsigned int POGMJDCLLDI_TypeDefinitionIndex = 66768;

class POGMJDCLLDI : public ::MCMCOLAGFFI
{
public:
	::MoleMole::Config::DynamicInt* ENHAGBINNFN; // 0x50
	::System::String* MFJCDPCDIAO; // 0x58
	::MoleMole::Config::PropertyModifyFunction BDBFMBDEKLE; // 0x60
	::System::Int32 IHCPGJDPNBM; // 0x64
	::System::Boolean CCCGAEINPEH; // 0x68
	::System::Boolean CDBGHIPFNEP; // 0x69

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POGMJDCLLDI__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + POGMJDCLLDI_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + POGMJDCLLDI_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + POGMJDCLLDI_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + POGMJDCLLDI_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + POGMJDCLLDI_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + POGMJDCLLDI_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + POGMJDCLLDI_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + POGMJDCLLDI_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::POGMJDCLLDI* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::POGMJDCLLDI*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + POGMJDCLLDI_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::Cysharp::Threading::Tasks::UniTaskVoid MBCDEAFMHPL(::System::Int32 LHNHAMIDAEE, ::System::Int32 HICIJLFGCNL, ::System::Single LHPDBFDMDJK)
	{
		return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + POGMJDCLLDI_MBCDEAFMHPL_OFFSET))(this, LHNHAMIDAEE, HICIJLFGCNL, LHPDBFDMDJK);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + POGMJDCLLDI_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	static ::POGMJDCLLDI* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::POGMJDCLLDI*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + POGMJDCLLDI_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
