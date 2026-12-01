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

#define GNIDFBAKDFG_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x13A255E0)
#define GNIDFBAKDFG_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x13A25570)
#define GNIDFBAKDFG_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x13A252E0)
#define GNIDFBAKDFG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x13A25280)
#define GNIDFBAKDFG_FROMFLX_OFFSET UNITYSDK_OFFSET(0x13A256F0)
#define GNIDFBAKDFG_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x13A25770)
#define GNIDFBAKDFG_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x13A25190)
#define GNIDFBAKDFG_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x13A25EB0)
#define GNIDFBAKDFG_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x13A256E0)
#define GNIDFBAKDFG_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x13A25DD0)
#define GNIDFBAKDFG_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x13A25C20)
#define GNIDFBAKDFG__CTOR_OFFSET UNITYSDK_OFFSET(0x13A25C10)

inline static constexpr unsigned int GNIDFBAKDFG_TypeDefinitionIndex = 46174;

class GNIDFBAKDFG : public ::MCMCOLAGFFI
{
public:
	::MoleMole::Config::DynamicFloat* JELEMDACHCL; // 0x50
	::MoleMole::Config::DynamicFloat* LNDHCFBCEHD; // 0x58
	::MoleMole::Config::PropertyModifyFunction BDBFMBDEKLE; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNIDFBAKDFG__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + GNIDFBAKDFG_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GNIDFBAKDFG_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + GNIDFBAKDFG_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + GNIDFBAKDFG_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GNIDFBAKDFG_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + GNIDFBAKDFG_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::GNIDFBAKDFG* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::GNIDFBAKDFG*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GNIDFBAKDFG_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + GNIDFBAKDFG_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + GNIDFBAKDFG_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GNIDFBAKDFG_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::GNIDFBAKDFG* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::GNIDFBAKDFG*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + GNIDFBAKDFG_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
