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

#define IJGHCNDOPDH_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0xD05AB40)
#define IJGHCNDOPDH_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0xD05AAE0)
#define IJGHCNDOPDH_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0xD05A8C0)
#define IJGHCNDOPDH_FROMBINARY_OFFSET UNITYSDK_OFFSET(0xD05A860)
#define IJGHCNDOPDH_FROMFLX_OFFSET UNITYSDK_OFFSET(0xD05AC50)
#define IJGHCNDOPDH_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0xD05ACD0)
#define IJGHCNDOPDH_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0xD05A740)
#define IJGHCNDOPDH_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0xD05B290)
#define IJGHCNDOPDH_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0xD05AC40)
#define IJGHCNDOPDH_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0xD05B1B0)
#define IJGHCNDOPDH_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0xD05B000)
#define IJGHCNDOPDH__CTOR_OFFSET UNITYSDK_OFFSET(0xD05AFF0)

inline static constexpr unsigned int IJGHCNDOPDH_TypeDefinitionIndex = 62463;

class IJGHCNDOPDH : public ::MCMCOLAGFFI
{
public:
	::MoleMole::Config::DynamicFloat* ENHAGBINNFN; // 0x50
	::MoleMole::Config::PropertyModifyFunction BDBFMBDEKLE; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJGHCNDOPDH__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + IJGHCNDOPDH_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IJGHCNDOPDH_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + IJGHCNDOPDH_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + IJGHCNDOPDH_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IJGHCNDOPDH_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + IJGHCNDOPDH_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::IJGHCNDOPDH* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::IJGHCNDOPDH*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IJGHCNDOPDH_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + IJGHCNDOPDH_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	static ::IJGHCNDOPDH* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::IJGHCNDOPDH*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + IJGHCNDOPDH_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + IJGHCNDOPDH_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IJGHCNDOPDH_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
