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
namespace MoleMole::Config { class DynamicFloat; }
namespace MoleMole::Config { class DynamicInt; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define FLAKFBCCCMP_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x16731070)
#define FLAKFBCCCMP_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x16730FE0)
#define FLAKFBCCCMP_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x16730AF0)
#define FLAKFBCCCMP_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x16730A90)
#define FLAKFBCCCMP_FROMFLX_OFFSET UNITYSDK_OFFSET(0x16731180)
#define FLAKFBCCCMP_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x16731200)
#define FLAKFBCCCMP_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x167308B0)
#define FLAKFBCCCMP_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x16731E40)
#define FLAKFBCCCMP_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x16731170)
#define FLAKFBCCCMP_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x16731D60)
#define FLAKFBCCCMP_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x16731BB0)
#define FLAKFBCCCMP__CTOR_OFFSET UNITYSDK_OFFSET(0x16731BA0)

inline static constexpr unsigned int FLAKFBCCCMP_TypeDefinitionIndex = 90034;

class FLAKFBCCCMP : public ::MCMCOLAGFFI
{
public:
	::System::String* OFGLFNDMMEG; // 0x50
	::System::String* MDNBEJPFLDJ; // 0x58
	::MoleMole::Config::DynamicInt* ABMMIJAIBGL; // 0x60
	::MoleMole::Config::DynamicFloat* GKGABEIFCHK; // 0x68
	::System::Boolean AJANCGHHGPE; // 0x70
	::System::Byte _padding0[0x3];
	::System::Int32 DCMOICDBAAF; // 0x74

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLAKFBCCCMP__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + FLAKFBCCCMP_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FLAKFBCCCMP_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + FLAKFBCCCMP_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + FLAKFBCCCMP_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FLAKFBCCCMP_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + FLAKFBCCCMP_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::FLAKFBCCCMP* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::FLAKFBCCCMP*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FLAKFBCCCMP_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + FLAKFBCCCMP_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + FLAKFBCCCMP_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FLAKFBCCCMP_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::FLAKFBCCCMP* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::FLAKFBCCCMP*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + FLAKFBCCCMP_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
