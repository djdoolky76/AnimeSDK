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
namespace System { template <typename T> class Action_1; }

#define BKCKDACEDEG_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x174727F0)
#define BKCKDACEDEG_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x17472780)
#define BKCKDACEDEG_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x174724F0)
#define BKCKDACEDEG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x17472490)
#define BKCKDACEDEG_FROMFLX_OFFSET UNITYSDK_OFFSET(0x17472900)
#define BKCKDACEDEG_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x17472980)
#define BKCKDACEDEG_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x17472390)
#define BKCKDACEDEG_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x17472F10)
#define BKCKDACEDEG_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x174728F0)
#define BKCKDACEDEG_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x17472E30)
#define BKCKDACEDEG_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x17473070)
#define BKCKDACEDEG__CTOR_OFFSET UNITYSDK_OFFSET(0x17472E20)

inline static constexpr unsigned int BKCKDACEDEG_TypeDefinitionIndex = 69577;

class BKCKDACEDEG : public ::MCMCOLAGFFI
{
public:
	::MoleMole::Config::DynamicFloat* JELEMDACHCL; // 0x50
	::MoleMole::Config::DynamicFloat* LNDHCFBCEHD; // 0x58
	::MoleMole::Config::PropertyModifyFunction BDBFMBDEKLE; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKCKDACEDEG__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + BKCKDACEDEG_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BKCKDACEDEG_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + BKCKDACEDEG_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + BKCKDACEDEG_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BKCKDACEDEG_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + BKCKDACEDEG_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BKCKDACEDEG_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + BKCKDACEDEG_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + BKCKDACEDEG_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::BKCKDACEDEG* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::BKCKDACEDEG*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + BKCKDACEDEG_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::BKCKDACEDEG* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::BKCKDACEDEG*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BKCKDACEDEG_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
