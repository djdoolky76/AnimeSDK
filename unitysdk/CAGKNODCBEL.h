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
namespace MoleMole::Config { class DynamicString; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CAGKNODCBEL_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x13929C40)
#define CAGKNODCBEL_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x13929BD0)
#define CAGKNODCBEL_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x139298C0)
#define CAGKNODCBEL_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x13929860)
#define CAGKNODCBEL_FROMFLX_OFFSET UNITYSDK_OFFSET(0x13929D50)
#define CAGKNODCBEL_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x13929DD0)
#define CAGKNODCBEL_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x13929770)
#define CAGKNODCBEL_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1392A3F0)
#define CAGKNODCBEL_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x13929D40)
#define CAGKNODCBEL_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x1392A310)
#define CAGKNODCBEL_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1392A160)
#define CAGKNODCBEL__CTOR_OFFSET UNITYSDK_OFFSET(0x1392A150)

inline static constexpr unsigned int CAGKNODCBEL_TypeDefinitionIndex = 97136;

class CAGKNODCBEL : public ::MCMCOLAGFFI
{
public:
	::MoleMole::Config::DynamicString* NBKOAMFFEKI; // 0x50
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* GBNPDMAFMDP; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAGKNODCBEL__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + CAGKNODCBEL_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CAGKNODCBEL_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + CAGKNODCBEL_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + CAGKNODCBEL_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CAGKNODCBEL_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + CAGKNODCBEL_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::CAGKNODCBEL* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::CAGKNODCBEL*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CAGKNODCBEL_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + CAGKNODCBEL_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + CAGKNODCBEL_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CAGKNODCBEL_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::CAGKNODCBEL* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::CAGKNODCBEL*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + CAGKNODCBEL_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
