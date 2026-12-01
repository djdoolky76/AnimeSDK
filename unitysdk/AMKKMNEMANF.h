#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MCMCOLAGFFI.h"
#include "unitysdk/MoleMole/Config/AbilityTargetting.h"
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

#define AMKKMNEMANF_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x179C3990)
#define AMKKMNEMANF_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x179C3910)
#define AMKKMNEMANF_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x179C3540)
#define AMKKMNEMANF_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x179C34E0)
#define AMKKMNEMANF_FROMFLX_OFFSET UNITYSDK_OFFSET(0x179C3AA0)
#define AMKKMNEMANF_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x179C3B20)
#define AMKKMNEMANF_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x179C33E0)
#define AMKKMNEMANF_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x179C4570)
#define AMKKMNEMANF_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x179C3A90)
#define AMKKMNEMANF_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x179C4490)
#define AMKKMNEMANF_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x179C42E0)
#define AMKKMNEMANF__CTOR_OFFSET UNITYSDK_OFFSET(0x179C42D0)

inline static constexpr unsigned int AMKKMNEMANF_TypeDefinitionIndex = 89138;

class AMKKMNEMANF : public ::MCMCOLAGFFI
{
public:
	::MoleMole::Config::DynamicFloat* OHNEHLKPIFL; // 0x50
	::System::String* EHADKGCPGIP; // 0x58
	::MoleMole::Config::DynamicFloat* PHJMDAFLPPL; // 0x60
	::MoleMole::Config::AbilityTargetting FFBNGDPFIFC; // 0x68
	::System::Boolean HAONNKEHEPL; // 0x6C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMKKMNEMANF__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + AMKKMNEMANF_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + AMKKMNEMANF_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + AMKKMNEMANF_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMKKMNEMANF_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMKKMNEMANF_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + AMKKMNEMANF_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::AMKKMNEMANF* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::AMKKMNEMANF*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + AMKKMNEMANF_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + AMKKMNEMANF_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + AMKKMNEMANF_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::AMKKMNEMANF* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::AMKKMNEMANF*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + AMKKMNEMANF_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + AMKKMNEMANF_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
