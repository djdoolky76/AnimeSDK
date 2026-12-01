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

#define LPGHNEMNCFJ_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1AFE1880)
#define LPGHNEMNCFJ_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1AFE1810)
#define LPGHNEMNCFJ_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1AFE13F0)
#define LPGHNEMNCFJ_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1AFE1390)
#define LPGHNEMNCFJ_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1AFE1990)
#define LPGHNEMNCFJ_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1AFE1A10)
#define LPGHNEMNCFJ_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x1AFE1210)
#define LPGHNEMNCFJ_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1AFE2350)
#define LPGHNEMNCFJ_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1AFE1980)
#define LPGHNEMNCFJ_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x1AFE24B0)
#define LPGHNEMNCFJ_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1AFE21A0)
#define LPGHNEMNCFJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1AFE2190)

inline static constexpr unsigned int LPGHNEMNCFJ_TypeDefinitionIndex = 43691;

class LPGHNEMNCFJ : public ::MCMCOLAGFFI
{
public:
	::System::String* MFJCDPCDIAO; // 0x50
	::MoleMole::Config::DynamicFloat* ENHAGBINNFN; // 0x58
	::MoleMole::Config::PropertyModifyFunction BDBFMBDEKLE; // 0x60
	::System::Boolean CDBGHIPFNEP; // 0x64
	::System::Boolean CCCGAEINPEH; // 0x65

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPGHNEMNCFJ__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + LPGHNEMNCFJ_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LPGHNEMNCFJ_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + LPGHNEMNCFJ_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + LPGHNEMNCFJ_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LPGHNEMNCFJ_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + LPGHNEMNCFJ_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + LPGHNEMNCFJ_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::LPGHNEMNCFJ* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::LPGHNEMNCFJ*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LPGHNEMNCFJ_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::LPGHNEMNCFJ* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::LPGHNEMNCFJ*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + LPGHNEMNCFJ_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LPGHNEMNCFJ_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + LPGHNEMNCFJ_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}
};
