#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BEHFLDAFOJE.h"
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
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define GBMAGHFLPCJ_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1C7F0990)
#define GBMAGHFLPCJ_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1C7F0930)
#define GBMAGHFLPCJ_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1C7F0610)
#define GBMAGHFLPCJ_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1C7F05B0)
#define GBMAGHFLPCJ_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1C7F0AA0)
#define GBMAGHFLPCJ_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1C7F0B20)
#define GBMAGHFLPCJ_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x1C7F04B0)
#define GBMAGHFLPCJ_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1C7F1300)
#define GBMAGHFLPCJ_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1C7F0A90)
#define GBMAGHFLPCJ_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x1C7F1460)
#define GBMAGHFLPCJ_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1C7F1150)
#define GBMAGHFLPCJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1C7F1140)

inline static constexpr unsigned int GBMAGHFLPCJ_TypeDefinitionIndex = 90302;

class GBMAGHFLPCJ : public ::MCMCOLAGFFI
{
public:
	::System::String* OFGLFNDMMEG; // 0x50
	::BEHFLDAFOJE IBDLKOAMDNN; // 0x58
	::System::Boolean CCCGAEINPEH; // 0x5C
	::System::Byte _padding0[0x3];
	::MoleMole::Config::PropertyModifyFunction BDBFMBDEKLE; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBMAGHFLPCJ__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + GBMAGHFLPCJ_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GBMAGHFLPCJ_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + GBMAGHFLPCJ_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBMAGHFLPCJ_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GBMAGHFLPCJ_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + GBMAGHFLPCJ_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::GBMAGHFLPCJ* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::GBMAGHFLPCJ*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GBMAGHFLPCJ_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::GBMAGHFLPCJ* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::GBMAGHFLPCJ*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + GBMAGHFLPCJ_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + GBMAGHFLPCJ_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GBMAGHFLPCJ_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + GBMAGHFLPCJ_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
