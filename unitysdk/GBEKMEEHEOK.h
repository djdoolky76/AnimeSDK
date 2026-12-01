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
namespace MoleMole::Config { class DynamicString; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define GBEKMEEHEOK_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x18EE6240)
#define GBEKMEEHEOK_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x18EE61E0)
#define GBEKMEEHEOK_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x18EE5EF0)
#define GBEKMEEHEOK_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x18EE5E90)
#define GBEKMEEHEOK_FROMFLX_OFFSET UNITYSDK_OFFSET(0x18EE6350)
#define GBEKMEEHEOK_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x18EE63D0)
#define GBEKMEEHEOK_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x18EE5DA0)
#define GBEKMEEHEOK_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x18EE6850)
#define GBEKMEEHEOK_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x18EE6340)
#define GBEKMEEHEOK_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x18EE69B0)
#define GBEKMEEHEOK_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x18EE6A90)
#define GBEKMEEHEOK__CTOR_OFFSET UNITYSDK_OFFSET(0x18EE6840)

inline static constexpr unsigned int GBEKMEEHEOK_TypeDefinitionIndex = 85635;

class GBEKMEEHEOK : public ::MCMCOLAGFFI
{
public:
	::MoleMole::Config::DynamicString* OLNILFIBCBC; // 0x50
	::System::Boolean CCCGAEINPEH; // 0x58
	::System::Byte _padding0[0x3];
	::MoleMole::Config::PropertyModifyFunction BDBFMBDEKLE; // 0x5C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBEKMEEHEOK__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + GBEKMEEHEOK_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GBEKMEEHEOK_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + GBEKMEEHEOK_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBEKMEEHEOK_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GBEKMEEHEOK_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + GBEKMEEHEOK_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::GBEKMEEHEOK* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::GBEKMEEHEOK*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + GBEKMEEHEOK_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GBEKMEEHEOK_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + GBEKMEEHEOK_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + GBEKMEEHEOK_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::GBEKMEEHEOK* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::GBEKMEEHEOK*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GBEKMEEHEOK_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
