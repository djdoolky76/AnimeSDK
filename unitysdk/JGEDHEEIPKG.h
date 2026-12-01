#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ECKKAMFCIHA.h"
#include "unitysdk/MCMCOLAGFFI.h"
#include "unitysdk/MoleMole/Config/BaseProperty.h"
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

#define JGEDHEEIPKG_ANPIBGMDBNP_OFFSET UNITYSDK_OFFSET(0x1A095BA0)
#define JGEDHEEIPKG_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1A095FE0)
#define JGEDHEEIPKG_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1A095F70)
#define JGEDHEEIPKG_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1A095C10)
#define JGEDHEEIPKG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1A095BB0)
#define JGEDHEEIPKG_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1A0960F0)
#define JGEDHEEIPKG_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1A096170)
#define JGEDHEEIPKG_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x1A095AB0)
#define JGEDHEEIPKG_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1A096760)
#define JGEDHEEIPKG_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1A0960E0)
#define JGEDHEEIPKG_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x1A096A70)
#define JGEDHEEIPKG_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1A0968C0)
#define JGEDHEEIPKG__CTOR_OFFSET UNITYSDK_OFFSET(0x1A096750)

inline static constexpr unsigned int JGEDHEEIPKG_TypeDefinitionIndex = 93438;

class JGEDHEEIPKG : public ::MCMCOLAGFFI
{
public:
	::MoleMole::Config::DynamicFloat* JELEMDACHCL; // 0x50
	::MoleMole::Config::DynamicFloat* AECLHNKEKLK; // 0x58
	::System::Boolean PCLLKPOMKDA; // 0x60
	::System::Byte _padding0[0x3];
	::MoleMole::Config::BaseProperty CIOLHMKNAHB; // 0x64

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGEDHEEIPKG__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + JGEDHEEIPKG_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::ECKKAMFCIHA ANPIBGMDBNP()
	{
		return ((::ECKKAMFCIHA(*)(::PVOID))((::PBYTE)hIl2Cpp + JGEDHEEIPKG_ANPIBGMDBNP_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JGEDHEEIPKG_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + JGEDHEEIPKG_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + JGEDHEEIPKG_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JGEDHEEIPKG_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + JGEDHEEIPKG_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + JGEDHEEIPKG_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::JGEDHEEIPKG* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::JGEDHEEIPKG*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + JGEDHEEIPKG_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::JGEDHEEIPKG* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::JGEDHEEIPKG*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JGEDHEEIPKG_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + JGEDHEEIPKG_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JGEDHEEIPKG_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
