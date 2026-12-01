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

#define NDMBNAIELOH_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x17000940)
#define NDMBNAIELOH_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x170008E0)
#define NDMBNAIELOH_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x17000680)
#define NDMBNAIELOH_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x17000620)
#define NDMBNAIELOH_FROMFLX_OFFSET UNITYSDK_OFFSET(0x17000A50)
#define NDMBNAIELOH_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x17000AD0)
#define NDMBNAIELOH_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x17000530)
#define NDMBNAIELOH_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x17000F30)
#define NDMBNAIELOH_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x17000A40)
#define NDMBNAIELOH_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x17001090)
#define NDMBNAIELOH_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x17001170)
#define NDMBNAIELOH__CTOR_OFFSET UNITYSDK_OFFSET(0x17000F20)

inline static constexpr unsigned int NDMBNAIELOH_TypeDefinitionIndex = 92646;

class NDMBNAIELOH : public ::MCMCOLAGFFI
{
public:
	::System::String* PJBLEBAEAKL; // 0x50
	::MoleMole::Config::ConfigDataClearPriority BDPCPMEHGOB; // 0x58
	::MoleMole::Config::ConfigDataPriority HBCEPPMPCEE; // 0x5C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDMBNAIELOH__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + NDMBNAIELOH_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NDMBNAIELOH_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + NDMBNAIELOH_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + NDMBNAIELOH_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NDMBNAIELOH_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NDMBNAIELOH_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::NDMBNAIELOH* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::NDMBNAIELOH*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NDMBNAIELOH_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + NDMBNAIELOH_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NDMBNAIELOH_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + NDMBNAIELOH_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::NDMBNAIELOH* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::NDMBNAIELOH*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NDMBNAIELOH_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
