#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ECKKAMFCIHA.h"
#include "unitysdk/MCMCOLAGFFI.h"
#include "unitysdk/MoleMole/Config/DamageElementType.h"
#include "unitysdk/MoleMole/Config/EVariantElement.h"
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

#define GAKCEBANAFI_ANPIBGMDBNP_OFFSET UNITYSDK_OFFSET(0x157596F0)
#define GAKCEBANAFI_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x15759A50)
#define GAKCEBANAFI_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x157599F0)
#define GAKCEBANAFI_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x15759760)
#define GAKCEBANAFI_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x15759700)
#define GAKCEBANAFI_FROMFLX_OFFSET UNITYSDK_OFFSET(0x15759B60)
#define GAKCEBANAFI_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x15759BE0)
#define GAKCEBANAFI_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x15759600)
#define GAKCEBANAFI_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1575A140)
#define GAKCEBANAFI_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x15759B50)
#define GAKCEBANAFI_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x1575A2A0)
#define GAKCEBANAFI_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1575A380)
#define GAKCEBANAFI__CTOR_OFFSET UNITYSDK_OFFSET(0x1575A130)

inline static constexpr unsigned int GAKCEBANAFI_TypeDefinitionIndex = 52513;

class GAKCEBANAFI : public ::MCMCOLAGFFI
{
public:
	::System::String* JGGBLEOPJOG; // 0x50
	::MoleMole::Config::EVariantElement NLPIHNAFEII; // 0x58
	::MoleMole::Config::EVariantElement DCCNGLLIBNH; // 0x5C
	::MoleMole::Config::DamageElementType BNKHEKDFEOP; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAKCEBANAFI__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + GAKCEBANAFI_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::ECKKAMFCIHA ANPIBGMDBNP()
	{
		return ((::ECKKAMFCIHA(*)(::PVOID))((::PBYTE)hIl2Cpp + GAKCEBANAFI_ANPIBGMDBNP_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GAKCEBANAFI_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + GAKCEBANAFI_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + GAKCEBANAFI_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GAKCEBANAFI_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + GAKCEBANAFI_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::GAKCEBANAFI* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::GAKCEBANAFI*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + GAKCEBANAFI_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + GAKCEBANAFI_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + GAKCEBANAFI_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GAKCEBANAFI_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::GAKCEBANAFI* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::GAKCEBANAFI*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GAKCEBANAFI_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
