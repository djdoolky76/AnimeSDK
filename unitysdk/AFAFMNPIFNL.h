#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKNKKHIOJOP.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace MoleMole { class HackerGameBaseDamage; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define AFAFMNPIFNL_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x18D7FA80)
#define AFAFMNPIFNL_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x18D7FA30)
#define AFAFMNPIFNL_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x18D80090)
#define AFAFMNPIFNL_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x18D7FEC0)
#define AFAFMNPIFNL_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x18D7FE60)
#define AFAFMNPIFNL_FROMFLX_OFFSET UNITYSDK_OFFSET(0x18D7FC00)
#define AFAFMNPIFNL_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x18D7FC80)
#define AFAFMNPIFNL_HJEFNHPAMPJ_OFFSET UNITYSDK_OFFSET(0x18D7FB90)
#define AFAFMNPIFNL_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x18D80290)
#define AFAFMNPIFNL_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x18D7FB80)
#define AFAFMNPIFNL_PLNNCJELDAP_OFFSET UNITYSDK_OFFSET(0x18D80200)
#define AFAFMNPIFNL_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x18D803F0)
#define AFAFMNPIFNL__CTOR_OFFSET UNITYSDK_OFFSET(0x18D801F0)

inline static constexpr unsigned int AFAFMNPIFNL_TypeDefinitionIndex = 93187;

class AFAFMNPIFNL : public ::IKNKKHIOJOP
{
public:
	::Il2CppArray<::IKNKKHIOJOP*>* JCAFCALFCMF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFAFMNPIFNL__CTOR_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + AFAFMNPIFNL_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::IKNKKHIOJOP* DFKGBHLNJNB()
	{
		return ((::IKNKKHIOJOP*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFAFMNPIFNL_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AFAFMNPIFNL_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Void HJEFNHPAMPJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFAFMNPIFNL_HJEFNHPAMPJ_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + AFAFMNPIFNL_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + AFAFMNPIFNL_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::MoleMole::HackerGameBaseDamage* FCMCFAJKCED()
	{
		return ((::MoleMole::HackerGameBaseDamage*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFAFMNPIFNL_FCMCFAJKCED_OFFSET))(this);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + AFAFMNPIFNL_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::MoleMole::HackerGameBaseDamage* PLNNCJELDAP()
	{
		return ((::MoleMole::HackerGameBaseDamage*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFAFMNPIFNL_PLNNCJELDAP_OFFSET))(this);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + AFAFMNPIFNL_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::AFAFMNPIFNL* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::AFAFMNPIFNL*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + AFAFMNPIFNL_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::AFAFMNPIFNL* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::AFAFMNPIFNL*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + AFAFMNPIFNL_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
