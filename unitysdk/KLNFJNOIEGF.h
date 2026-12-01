#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MCMCOLAGFFI.h"
#include "unitysdk/MoleMole/Config/ConfigDataClearPriority.h"
#include "unitysdk/MoleMole/Config/ConfigDataPriority.h"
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

#define KLNFJNOIEGF_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x15B76BF0)
#define KLNFJNOIEGF_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x15B76B90)
#define KLNFJNOIEGF_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x15B76930)
#define KLNFJNOIEGF_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x15B768D0)
#define KLNFJNOIEGF_FROMFLX_OFFSET UNITYSDK_OFFSET(0x15B76D00)
#define KLNFJNOIEGF_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x15B76D80)
#define KLNFJNOIEGF_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x15B767E0)
#define KLNFJNOIEGF_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x15B771E0)
#define KLNFJNOIEGF_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x15B76CF0)
#define KLNFJNOIEGF_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x15B774F0)
#define KLNFJNOIEGF_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x15B77340)
#define KLNFJNOIEGF__CTOR_OFFSET UNITYSDK_OFFSET(0x15B771D0)

inline static constexpr unsigned int KLNFJNOIEGF_TypeDefinitionIndex = 41292;

class KLNFJNOIEGF : public ::MCMCOLAGFFI
{
public:
	::System::String* DJCKMLAMLAO; // 0x50
	::MoleMole::Config::ConfigDataClearPriority BDPCPMEHGOB; // 0x58
	::MoleMole::Config::ConfigDataPriority HBCEPPMPCEE; // 0x5C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLNFJNOIEGF__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + KLNFJNOIEGF_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KLNFJNOIEGF_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + KLNFJNOIEGF_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + KLNFJNOIEGF_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KLNFJNOIEGF_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + KLNFJNOIEGF_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + KLNFJNOIEGF_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::KLNFJNOIEGF* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::KLNFJNOIEGF*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + KLNFJNOIEGF_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KLNFJNOIEGF_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::KLNFJNOIEGF* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::KLNFJNOIEGF*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KLNFJNOIEGF_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + KLNFJNOIEGF_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}
};
