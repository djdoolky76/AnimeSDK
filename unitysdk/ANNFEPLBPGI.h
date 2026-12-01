#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ECKKAMFCIHA.h"
#include "unitysdk/MCMCOLAGFFI.h"
#include "unitysdk/MoleMole/Config/ScreenEffectType.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HJHDHIOGGAI;
class KPLCEBLOGJE;
class LODKMMPEDHL;
class OGINGNBBIHJ;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ConfigPosRot; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define ANNFEPLBPGI_ANPIBGMDBNP_OFFSET UNITYSDK_OFFSET(0x16523D60)
#define ANNFEPLBPGI_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x16524470)
#define ANNFEPLBPGI_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x165243E0)
#define ANNFEPLBPGI_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x16523DD0)
#define ANNFEPLBPGI_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x16523D70)
#define ANNFEPLBPGI_FROMFLX_OFFSET UNITYSDK_OFFSET(0x16524580)
#define ANNFEPLBPGI_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x16524600)
#define ANNFEPLBPGI_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x16523C70)
#define ANNFEPLBPGI_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x16525540)
#define ANNFEPLBPGI_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x16524570)
#define ANNFEPLBPGI_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x16525460)
#define ANNFEPLBPGI_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x165252B0)
#define ANNFEPLBPGI__CTOR_OFFSET UNITYSDK_OFFSET(0x165252A0)

inline static constexpr unsigned int ANNFEPLBPGI_TypeDefinitionIndex = 65185;

class ANNFEPLBPGI : public ::MCMCOLAGFFI
{
public:
	::System::String* AFOMAGLDJPL; // 0x50
	::System::String* EGNBDJNLLOL; // 0x58
	::MoleMole::Config::ConfigPosRot* KAJLICDPLGP; // 0x60
	::KPLCEBLOGJE* LMIOHNMFJOB; // 0x68
	::System::Boolean DFJJILCCIBN; // 0x70
	::System::Boolean CEEKNEACIFD; // 0x71
	::System::Byte _padding0[0x2];
	::MoleMole::Config::ScreenEffectType CJNEDLLNAHD; // 0x74

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANNFEPLBPGI__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + ANNFEPLBPGI_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::ECKKAMFCIHA ANPIBGMDBNP()
	{
		return ((::ECKKAMFCIHA(*)(::PVOID))((::PBYTE)hIl2Cpp + ANNFEPLBPGI_ANPIBGMDBNP_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + ANNFEPLBPGI_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + ANNFEPLBPGI_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANNFEPLBPGI_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ANNFEPLBPGI_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + ANNFEPLBPGI_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::ANNFEPLBPGI* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::ANNFEPLBPGI*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + ANNFEPLBPGI_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + ANNFEPLBPGI_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + ANNFEPLBPGI_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::ANNFEPLBPGI* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::ANNFEPLBPGI*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + ANNFEPLBPGI_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + ANNFEPLBPGI_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
