#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MCMCOLAGFFI.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HJHDHIOGGAI;
class LODKMMPEDHL;
class OGINGNBBIHJ;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class DynamicInt; }
namespace MoleMole::Config { class DynamicString; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BDAGCGNBLGP_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x19963D10)
#define BDAGCGNBLGP_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x19963C90)
#define BDAGCGNBLGP_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x19963910)
#define BDAGCGNBLGP_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x199638B0)
#define BDAGCGNBLGP_FROMFLX_OFFSET UNITYSDK_OFFSET(0x19963E20)
#define BDAGCGNBLGP_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x19963EA0)
#define BDAGCGNBLGP_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x199637B0)
#define BDAGCGNBLGP_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x199643B0)
#define BDAGCGNBLGP_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x19963E10)
#define BDAGCGNBLGP_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x19964510)
#define BDAGCGNBLGP_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x199645F0)
#define BDAGCGNBLGP__CTOR_OFFSET UNITYSDK_OFFSET(0x199643A0)

inline static constexpr unsigned int BDAGCGNBLGP_TypeDefinitionIndex = 71806;

class BDAGCGNBLGP : public ::MCMCOLAGFFI
{
public:
	::MoleMole::Config::DynamicInt* EIHLHAHOKEK; // 0x50
	::MoleMole::Config::DynamicString* BGMJBPILAPC; // 0x58
	::System::Collections::Generic::List_1<::System::String*>* HEJLPAIICKD; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDAGCGNBLGP__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + BDAGCGNBLGP_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BDAGCGNBLGP_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + BDAGCGNBLGP_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDAGCGNBLGP_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BDAGCGNBLGP_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + BDAGCGNBLGP_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::BDAGCGNBLGP* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::BDAGCGNBLGP*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + BDAGCGNBLGP_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + BDAGCGNBLGP_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	static ::BDAGCGNBLGP* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::BDAGCGNBLGP*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BDAGCGNBLGP_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + BDAGCGNBLGP_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BDAGCGNBLGP_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
