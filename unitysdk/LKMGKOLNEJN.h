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

#define LKMGKOLNEJN_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x11D36B00)
#define LKMGKOLNEJN_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x11D36A70)
#define LKMGKOLNEJN_FCLLBCJDAKK_OFFSET UNITYSDK_OFFSET(0x11D367D0)
#define LKMGKOLNEJN_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x11D37390)
#define LKMGKOLNEJN_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x11D37330)
#define LKMGKOLNEJN_FROMFLX_OFFSET UNITYSDK_OFFSET(0x11D36C10)
#define LKMGKOLNEJN_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x11D36C90)
#define LKMGKOLNEJN_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x11D37880)
#define LKMGKOLNEJN_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x11D36C00)
#define LKMGKOLNEJN_NBIHNAJCOBF_OFFSET UNITYSDK_OFFSET(0x11D379E0)
#define LKMGKOLNEJN_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x11D376D0)
#define LKMGKOLNEJN__CTOR_OFFSET UNITYSDK_OFFSET(0x11D376C0)

inline static constexpr unsigned int LKMGKOLNEJN_TypeDefinitionIndex = 86822;

class LKMGKOLNEJN : public ::IKMMKKANLJD
{
public:
	::MoleMole::Config::DynamicFloat* LLEGMNDFFAH; // 0x10
	::MoleMole::Config::DynamicFloat* GNHBHHKNHML; // 0x18
	::MoleMole::Config::DynamicFloat* GAOOPDGNGLK; // 0x20
	::MoleMole::Config::ConfigEntityAttackProperty* KLIIPKANGOA; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKMGKOLNEJN__CTOR_OFFSET))(this);
	}

	::System::Void FCLLBCJDAKK(::JNHNGDCJPIM* EPKNPIABJKN, ::OGGIFABIJHN* GGFNKIOGMKJ)
	{
		return ((::System::Void(*)(::PVOID, ::JNHNGDCJPIM*, ::OGGIFABIJHN*))((::PBYTE)hIl2Cpp + LKMGKOLNEJN_FCLLBCJDAKK_OFFSET))(this, EPKNPIABJKN, GGFNKIOGMKJ);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + LKMGKOLNEJN_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::IKMMKKANLJD* DFKGBHLNJNB()
	{
		return ((::IKMMKKANLJD*(*)(::PVOID))((::PBYTE)hIl2Cpp + LKMGKOLNEJN_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LKMGKOLNEJN_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + LKMGKOLNEJN_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LKMGKOLNEJN_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + LKMGKOLNEJN_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::LKMGKOLNEJN* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::LKMGKOLNEJN*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LKMGKOLNEJN_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::LKMGKOLNEJN* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::LKMGKOLNEJN*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + LKMGKOLNEJN_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LKMGKOLNEJN_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void NBIHNAJCOBF(::JNHNGDCJPIM* JHCNJMPAMGC, ::OGGIFABIJHN* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::JNHNGDCJPIM*, ::OGGIFABIJHN*))((::PBYTE)hIl2Cpp + LKMGKOLNEJN_NBIHNAJCOBF_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
