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
namespace MoleMole::Config { class DynamicInt; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define MOJKOBMGBKK_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x14F868B0)
#define MOJKOBMGBKK_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x14F86830)
#define MOJKOBMGBKK_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x14F86530)
#define MOJKOBMGBKK_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x14F864D0)
#define MOJKOBMGBKK_FROMFLX_OFFSET UNITYSDK_OFFSET(0x14F869C0)
#define MOJKOBMGBKK_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x14F86A40)
#define MOJKOBMGBKK_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x14F863E0)
#define MOJKOBMGBKK_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x14F87160)
#define MOJKOBMGBKK_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x14F869B0)
#define MOJKOBMGBKK_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x14F87080)
#define MOJKOBMGBKK_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x14F872C0)
#define MOJKOBMGBKK__CTOR_OFFSET UNITYSDK_OFFSET(0x14F87070)

inline static constexpr unsigned int MOJKOBMGBKK_TypeDefinitionIndex = 90596;

class MOJKOBMGBKK : public ::MCMCOLAGFFI
{
public:
	::MoleMole::Config::DynamicFloat* AECLHNKEKLK; // 0x50
	::MoleMole::Config::DynamicInt* JELEMDACHCL; // 0x58
	::MoleMole::Config::DynamicInt* OLLPNEFEPHG; // 0x60
	::MoleMole::Config::PropertyModifyFunction BDBFMBDEKLE; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOJKOBMGBKK__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + MOJKOBMGBKK_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOJKOBMGBKK_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOJKOBMGBKK_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOJKOBMGBKK_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOJKOBMGBKK_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOJKOBMGBKK_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + MOJKOBMGBKK_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOJKOBMGBKK_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::MOJKOBMGBKK* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::MOJKOBMGBKK*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOJKOBMGBKK_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::MOJKOBMGBKK* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::MOJKOBMGBKK*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOJKOBMGBKK_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOJKOBMGBKK_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
