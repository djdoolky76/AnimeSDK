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

#define BCIIAAKLGDJ_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x14C63400)
#define BCIIAAKLGDJ_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x14C63370)
#define BCIIAAKLGDJ_FCLLBCJDAKK_OFFSET UNITYSDK_OFFSET(0x14C62EC0)
#define BCIIAAKLGDJ_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x14C63C90)
#define BCIIAAKLGDJ_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x14C63C30)
#define BCIIAAKLGDJ_FROMFLX_OFFSET UNITYSDK_OFFSET(0x14C63510)
#define BCIIAAKLGDJ_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x14C63590)
#define BCIIAAKLGDJ_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x14C64070)
#define BCIIAAKLGDJ_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x14C63500)
#define BCIIAAKLGDJ_NBIHNAJCOBF_OFFSET UNITYSDK_OFFSET(0x14C63FD0)
#define BCIIAAKLGDJ_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x14C641D0)
#define BCIIAAKLGDJ__CTOR_OFFSET UNITYSDK_OFFSET(0x14C63FC0)

inline static constexpr unsigned int BCIIAAKLGDJ_TypeDefinitionIndex = 68977;

class BCIIAAKLGDJ : public ::IKMMKKANLJD
{
public:
	::MoleMole::Config::DynamicFloat* GNHBHHKNHML; // 0x10
	::MoleMole::Config::DynamicFloat* GAOOPDGNGLK; // 0x18
	::MoleMole::Config::DynamicFloat* LLEGMNDFFAH; // 0x20
	::MoleMole::Config::ConfigEntityAttackProperty* KLIIPKANGOA; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCIIAAKLGDJ__CTOR_OFFSET))(this);
	}

	::System::Void FCLLBCJDAKK(::JNHNGDCJPIM* EPKNPIABJKN, ::OGGIFABIJHN* GGFNKIOGMKJ)
	{
		return ((::System::Void(*)(::PVOID, ::JNHNGDCJPIM*, ::OGGIFABIJHN*))((::PBYTE)hIl2Cpp + BCIIAAKLGDJ_FCLLBCJDAKK_OFFSET))(this, EPKNPIABJKN, GGFNKIOGMKJ);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + BCIIAAKLGDJ_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::IKMMKKANLJD* DFKGBHLNJNB()
	{
		return ((::IKMMKKANLJD*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCIIAAKLGDJ_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BCIIAAKLGDJ_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + BCIIAAKLGDJ_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BCIIAAKLGDJ_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void NBIHNAJCOBF(::JNHNGDCJPIM* JHCNJMPAMGC, ::OGGIFABIJHN* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::JNHNGDCJPIM*, ::OGGIFABIJHN*))((::PBYTE)hIl2Cpp + BCIIAAKLGDJ_NBIHNAJCOBF_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + BCIIAAKLGDJ_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BCIIAAKLGDJ_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::BCIIAAKLGDJ* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::BCIIAAKLGDJ*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + BCIIAAKLGDJ_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::BCIIAAKLGDJ* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::BCIIAAKLGDJ*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BCIIAAKLGDJ_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
