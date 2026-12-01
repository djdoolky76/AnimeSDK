#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKMMKKANLJD.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class JNHNGDCJPIM;
class LODKMMPEDHL;
class OGGIFABIJHN;
namespace MoleMole::Config { class ConfigEntityAttackProperty; }
namespace MoleMole::Config { class DynamicFloat; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define PABPMBKALCJ_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1CF0E1A0)
#define PABPMBKALCJ_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1CF0E110)
#define PABPMBKALCJ_FCLLBCJDAKK_OFFSET UNITYSDK_OFFSET(0x1CF0DDC0)
#define PABPMBKALCJ_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1CF0EA30)
#define PABPMBKALCJ_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1CF0E9D0)
#define PABPMBKALCJ_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1CF0E2B0)
#define PABPMBKALCJ_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1CF0E330)
#define PABPMBKALCJ_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1CF0EFC0)
#define PABPMBKALCJ_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1CF0E2A0)
#define PABPMBKALCJ_NBIHNAJCOBF_OFFSET UNITYSDK_OFFSET(0x1CF0ED70)
#define PABPMBKALCJ_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1CF0EE10)
#define PABPMBKALCJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF0ED60)

inline static constexpr unsigned int PABPMBKALCJ_TypeDefinitionIndex = 52540;

class PABPMBKALCJ : public ::IKMMKKANLJD
{
public:
	::MoleMole::Config::DynamicFloat* GAOOPDGNGLK; // 0x10
	::MoleMole::Config::DynamicFloat* LLEGMNDFFAH; // 0x18
	::MoleMole::Config::DynamicFloat* GNHBHHKNHML; // 0x20
	::MoleMole::Config::ConfigEntityAttackProperty* KLIIPKANGOA; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PABPMBKALCJ__CTOR_OFFSET))(this);
	}

	::System::Void FCLLBCJDAKK(::JNHNGDCJPIM* EPKNPIABJKN, ::OGGIFABIJHN* GGFNKIOGMKJ)
	{
		return ((::System::Void(*)(::PVOID, ::JNHNGDCJPIM*, ::OGGIFABIJHN*))((::PBYTE)hIl2Cpp + PABPMBKALCJ_FCLLBCJDAKK_OFFSET))(this, EPKNPIABJKN, GGFNKIOGMKJ);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + PABPMBKALCJ_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::IKMMKKANLJD* DFKGBHLNJNB()
	{
		return ((::IKMMKKANLJD*(*)(::PVOID))((::PBYTE)hIl2Cpp + PABPMBKALCJ_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PABPMBKALCJ_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + PABPMBKALCJ_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PABPMBKALCJ_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void NBIHNAJCOBF(::JNHNGDCJPIM* JHCNJMPAMGC, ::OGGIFABIJHN* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::JNHNGDCJPIM*, ::OGGIFABIJHN*))((::PBYTE)hIl2Cpp + PABPMBKALCJ_NBIHNAJCOBF_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + PABPMBKALCJ_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::PABPMBKALCJ* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::PABPMBKALCJ*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PABPMBKALCJ_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PABPMBKALCJ_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::PABPMBKALCJ* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::PABPMBKALCJ*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + PABPMBKALCJ_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
