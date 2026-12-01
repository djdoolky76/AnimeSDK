#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ICLDIELAJGD.h"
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

#define MFCJIKJPOCO_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1B00DCB0)
#define MFCJIKJPOCO_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1B00DC50)
#define MFCJIKJPOCO_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1B00D9F0)
#define MFCJIKJPOCO_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1B00D990)
#define MFCJIKJPOCO_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1B00DDC0)
#define MFCJIKJPOCO_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1B00DE40)
#define MFCJIKJPOCO_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x1B00D870)
#define MFCJIKJPOCO_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1B00E280)
#define MFCJIKJPOCO_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1B00DDB0)
#define MFCJIKJPOCO_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x1B00E3E0)
#define MFCJIKJPOCO_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1B00E4C0)
#define MFCJIKJPOCO__CTOR_OFFSET UNITYSDK_OFFSET(0x1B00E270)

inline static constexpr unsigned int MFCJIKJPOCO_TypeDefinitionIndex = 64309;

class MFCJIKJPOCO : public ::MCMCOLAGFFI
{
public:
	::MoleMole::Config::DynamicFloat* ENHAGBINNFN; // 0x50
	::MoleMole::Config::PropertyModifyFunction BDBFMBDEKLE; // 0x58
	::ICLDIELAJGD GCJCGLEMDPH; // 0x5C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFCJIKJPOCO__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + MFCJIKJPOCO_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MFCJIKJPOCO_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MFCJIKJPOCO_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + MFCJIKJPOCO_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MFCJIKJPOCO_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MFCJIKJPOCO_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::MFCJIKJPOCO* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::MFCJIKJPOCO*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MFCJIKJPOCO_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + MFCJIKJPOCO_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MFCJIKJPOCO_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MFCJIKJPOCO_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::MFCJIKJPOCO* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::MFCJIKJPOCO*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MFCJIKJPOCO_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
