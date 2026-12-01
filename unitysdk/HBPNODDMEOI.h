#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MCMCOLAGFFI.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class BCBFFNCKACP;
class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HJHDHIOGGAI;
class LODKMMPEDHL;
class OGINGNBBIHJ;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ConfigPosRot; }
namespace MoleMole::Config { class DynamicFloat; }
namespace MoleMole::Config { class DynamicInt; }
namespace MoleMole::Config { class DynamicString; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define HBPNODDMEOI_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x15C63880)
#define HBPNODDMEOI_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x15C63770)
#define HBPNODDMEOI_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x15C631C0)
#define HBPNODDMEOI_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x15C63160)
#define HBPNODDMEOI_FROMFLX_OFFSET UNITYSDK_OFFSET(0x15C63990)
#define HBPNODDMEOI_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x15C63A10)
#define HBPNODDMEOI_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x15C63060)
#define HBPNODDMEOI_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x15C64B70)
#define HBPNODDMEOI_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x15C63980)
#define HBPNODDMEOI_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x15C64A90)
#define HBPNODDMEOI_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x15C64CD0)
#define HBPNODDMEOI__CTOR_OFFSET UNITYSDK_OFFSET(0x15C64A80)

inline static constexpr unsigned int HBPNODDMEOI_TypeDefinitionIndex = 42886;

class HBPNODDMEOI : public ::MCMCOLAGFFI
{
public:
	::MoleMole::Config::DynamicFloat* KNJPNLNDAPN; // 0x50
	::MoleMole::Config::DynamicInt* HOJGJLMPJOK; // 0x58
	::MoleMole::Config::DynamicFloat* GHONNAPAPJM; // 0x60
	::MoleMole::Config::DynamicString* GPFGNAOCNEC; // 0x68
	::BCBFFNCKACP* KKMGBINHCLC; // 0x70
	::BCBFFNCKACP* GAJHPABGJCI; // 0x78
	::BCBFFNCKACP* AKCLFPLHMOI; // 0x80
	::MoleMole::Config::ConfigPosRot* OHFHBBHECAI; // 0x88
	::MoleMole::Config::DynamicString* FKOJMEFKLJA; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBPNODDMEOI__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + HBPNODDMEOI_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HBPNODDMEOI_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + HBPNODDMEOI_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBPNODDMEOI_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HBPNODDMEOI_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + HBPNODDMEOI_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HBPNODDMEOI_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + HBPNODDMEOI_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + HBPNODDMEOI_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::HBPNODDMEOI* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::HBPNODDMEOI*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + HBPNODDMEOI_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::HBPNODDMEOI* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::HBPNODDMEOI*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HBPNODDMEOI_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
