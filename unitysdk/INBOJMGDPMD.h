#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ECKKAMFCIHA.h"
#include "unitysdk/MCMCOLAGFFI.h"
#include "unitysdk/MoleMole/Config/AbilityTargetting.h"
#include "unitysdk/MoleMole/Config/BuffGroupName.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HJHDHIOGGAI;
class LODKMMPEDHL;
class OGINGNBBIHJ;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class DynamicInt; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define INBOJMGDPMD_ANPIBGMDBNP_OFFSET UNITYSDK_OFFSET(0x169BE060)
#define INBOJMGDPMD_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x169BF140)
#define INBOJMGDPMD_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x169BE5E0)
#define INBOJMGDPMD_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x169BE570)
#define INBOJMGDPMD_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x169BE1A0)
#define INBOJMGDPMD_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x169BE140)
#define INBOJMGDPMD_FROMFLX_OFFSET UNITYSDK_OFFSET(0x169BE6F0)
#define INBOJMGDPMD_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x169BE770)
#define INBOJMGDPMD_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x169BDF70)
#define INBOJMGDPMD_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x169BF200)
#define INBOJMGDPMD_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x169BE6E0)
#define INBOJMGDPMD_JNPFDFCAIDC_OFFSET UNITYSDK_OFFSET(0x169BE070)
#define INBOJMGDPMD_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x169BF060)
#define INBOJMGDPMD_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x169BEEB0)
#define INBOJMGDPMD_TOSTRING_OFFSET UNITYSDK_OFFSET(0x169BE080)
#define INBOJMGDPMD__CTOR_OFFSET UNITYSDK_OFFSET(0x169BEEA0)

inline static constexpr unsigned int INBOJMGDPMD_TypeDefinitionIndex = 68214;

class INBOJMGDPMD : public ::MCMCOLAGFFI
{
public:
	::System::String* HDEOFNAKDEH; // 0x50
	::MoleMole::Config::DynamicInt* BCCMFGOHPNA; // 0x58
	::MoleMole::Config::AbilityTargetting CEJGEGAPCAA; // 0x60
	::MoleMole::Config::BuffGroupName OPJPFFHJKCD; // 0x64
	::System::Int32 DFPLEMNCGNG; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INBOJMGDPMD__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + INBOJMGDPMD_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::ECKKAMFCIHA ANPIBGMDBNP()
	{
		return ((::ECKKAMFCIHA(*)(::PVOID))((::PBYTE)hIl2Cpp + INBOJMGDPMD_ANPIBGMDBNP_OFFSET))(this);
	}

	::System::Boolean JNPFDFCAIDC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + INBOJMGDPMD_JNPFDFCAIDC_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + INBOJMGDPMD_TOSTRING_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + INBOJMGDPMD_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + INBOJMGDPMD_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + INBOJMGDPMD_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + INBOJMGDPMD_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + INBOJMGDPMD_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::INBOJMGDPMD* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::INBOJMGDPMD*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + INBOJMGDPMD_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + INBOJMGDPMD_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + INBOJMGDPMD_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + INBOJMGDPMD_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + INBOJMGDPMD_BAFJFFOCDAC_OFFSET))(this);
	}

	static ::INBOJMGDPMD* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::INBOJMGDPMD*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + INBOJMGDPMD_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
