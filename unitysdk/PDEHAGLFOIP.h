#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MCMCOLAGFFI.h"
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
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PDEHAGLFOIP_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x14410B60)
#define PDEHAGLFOIP_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x14410B00)
#define PDEHAGLFOIP_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x14410860)
#define PDEHAGLFOIP_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x14410800)
#define PDEHAGLFOIP_FROMFLX_OFFSET UNITYSDK_OFFSET(0x14410C70)
#define PDEHAGLFOIP_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x14410CF0)
#define PDEHAGLFOIP_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x14410710)
#define PDEHAGLFOIP_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x14410EF0)
#define PDEHAGLFOIP_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x14410C60)
#define PDEHAGLFOIP_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x14411200)
#define PDEHAGLFOIP_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x14411050)
#define PDEHAGLFOIP__CTOR_OFFSET UNITYSDK_OFFSET(0x14410EE0)

inline static constexpr unsigned int PDEHAGLFOIP_TypeDefinitionIndex = 46288;

class PDEHAGLFOIP : public ::MCMCOLAGFFI
{
public:
	::System::Collections::Generic::List_1<::System::String*>* PIABBOHCHDA; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDEHAGLFOIP__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + PDEHAGLFOIP_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PDEHAGLFOIP_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + PDEHAGLFOIP_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + PDEHAGLFOIP_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PDEHAGLFOIP_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + PDEHAGLFOIP_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + PDEHAGLFOIP_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::PDEHAGLFOIP* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::PDEHAGLFOIP*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + PDEHAGLFOIP_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::PDEHAGLFOIP* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::PDEHAGLFOIP*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PDEHAGLFOIP_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PDEHAGLFOIP_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + PDEHAGLFOIP_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}
};
