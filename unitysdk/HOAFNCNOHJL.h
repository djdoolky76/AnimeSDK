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
namespace System { template <typename T> class Action_1; }

#define HOAFNCNOHJL_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0xD00D1F0)
#define HOAFNCNOHJL_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0xD00D180)
#define HOAFNCNOHJL_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0xD00CE60)
#define HOAFNCNOHJL_FROMBINARY_OFFSET UNITYSDK_OFFSET(0xD00CE00)
#define HOAFNCNOHJL_FROMFLX_OFFSET UNITYSDK_OFFSET(0xD00D300)
#define HOAFNCNOHJL_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0xD00D380)
#define HOAFNCNOHJL_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0xD00CD10)
#define HOAFNCNOHJL_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0xD00DA00)
#define HOAFNCNOHJL_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0xD00D2F0)
#define HOAFNCNOHJL_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0xD00DB60)
#define HOAFNCNOHJL_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0xD00D850)
#define HOAFNCNOHJL__CTOR_OFFSET UNITYSDK_OFFSET(0xD00D840)

inline static constexpr unsigned int HOAFNCNOHJL_TypeDefinitionIndex = 53780;

class HOAFNCNOHJL : public ::MCMCOLAGFFI
{
public:
	::MoleMole::Config::DynamicInt* BDFOJCFCNFK; // 0x50
	::MoleMole::Config::DynamicString* EDMFDBOIPEC; // 0x58
	::System::Boolean CMIKBIOIMCM; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOAFNCNOHJL__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + HOAFNCNOHJL_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HOAFNCNOHJL_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + HOAFNCNOHJL_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOAFNCNOHJL_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HOAFNCNOHJL_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + HOAFNCNOHJL_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::HOAFNCNOHJL* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::HOAFNCNOHJL*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HOAFNCNOHJL_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HOAFNCNOHJL_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::HOAFNCNOHJL* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::HOAFNCNOHJL*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + HOAFNCNOHJL_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + HOAFNCNOHJL_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + HOAFNCNOHJL_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
