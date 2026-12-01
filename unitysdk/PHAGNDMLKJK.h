#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ECKKAMFCIHA.h"
#include "unitysdk/MCMCOLAGFFI.h"
#include "unitysdk/MoleMole/Config/ColliderLayerType.h"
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

#define PHAGNDMLKJK_ANPIBGMDBNP_OFFSET UNITYSDK_OFFSET(0x1D0B4120)
#define PHAGNDMLKJK_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1D0B47B0)
#define PHAGNDMLKJK_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1D0B4740)
#define PHAGNDMLKJK_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1D0B4190)
#define PHAGNDMLKJK_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1D0B4130)
#define PHAGNDMLKJK_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1D0B48C0)
#define PHAGNDMLKJK_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1D0B4940)
#define PHAGNDMLKJK_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x1D0B4060)
#define PHAGNDMLKJK_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1D0B5360)
#define PHAGNDMLKJK_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1D0B48B0)
#define PHAGNDMLKJK_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x1D0B5280)
#define PHAGNDMLKJK_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1D0B54C0)
#define PHAGNDMLKJK__CTOR_OFFSET UNITYSDK_OFFSET(0x1D0B5270)

inline static constexpr unsigned int PHAGNDMLKJK_TypeDefinitionIndex = 54433;

class PHAGNDMLKJK : public ::MCMCOLAGFFI
{
public:
	::System::Collections::Generic::List_1<::System::String*>* ACIFHLALKPJ; // 0x50
	::System::String* BGMJBPILAPC; // 0x58
	::System::Boolean CDJFDLKHLKJ; // 0x60
	::System::Boolean IDKIFMLAPIL; // 0x61
	::System::Boolean PDGINLKDPBH; // 0x62
	::System::Byte _padding0[0x1];
	::MoleMole::Config::ColliderLayerType HHBBCMJNBBN; // 0x64

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHAGNDMLKJK__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + PHAGNDMLKJK_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::ECKKAMFCIHA ANPIBGMDBNP()
	{
		return ((::ECKKAMFCIHA(*)(::PVOID))((::PBYTE)hIl2Cpp + PHAGNDMLKJK_ANPIBGMDBNP_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PHAGNDMLKJK_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + PHAGNDMLKJK_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHAGNDMLKJK_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PHAGNDMLKJK_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + PHAGNDMLKJK_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + PHAGNDMLKJK_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	static ::PHAGNDMLKJK* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::PHAGNDMLKJK*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + PHAGNDMLKJK_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PHAGNDMLKJK_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::PHAGNDMLKJK* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::PHAGNDMLKJK*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PHAGNDMLKJK_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + PHAGNDMLKJK_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
