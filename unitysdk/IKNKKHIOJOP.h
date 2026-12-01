#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace MoleMole { class HackerGameBaseDamage; }
namespace System { template <typename T> class Action_1; }

#define IKNKKHIOJOP_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x14D65800)
#define IKNKKHIOJOP_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x14D657F0)
#define IKNKKHIOJOP_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x14D659B0)
#define IKNKKHIOJOP_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x14D659A0)
#define IKNKKHIOJOP_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x14D65990)
#define IKNKKHIOJOP_FROMFLX_OFFSET UNITYSDK_OFFSET(0x14D65920)
#define IKNKKHIOJOP_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x14D65980)
#define IKNKKHIOJOP_HJEFNHPAMPJ_OFFSET UNITYSDK_OFFSET(0x14D65910)
#define IKNKKHIOJOP_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x14D65B50)
#define IKNKKHIOJOP_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x14D65900)
#define IKNKKHIOJOP_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x14D65A00)
#define IKNKKHIOJOP__CTOR_OFFSET UNITYSDK_OFFSET(0x14D659F0)

inline static constexpr unsigned int IKNKKHIOJOP_TypeDefinitionIndex = 91913;

class IKNKKHIOJOP : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKNKKHIOJOP__CTOR_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + IKNKKHIOJOP_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::IKNKKHIOJOP* DFKGBHLNJNB()
	{
		return ((::IKNKKHIOJOP*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKNKKHIOJOP_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IKNKKHIOJOP_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Void HJEFNHPAMPJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKNKKHIOJOP_HJEFNHPAMPJ_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + IKNKKHIOJOP_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IKNKKHIOJOP_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::MoleMole::HackerGameBaseDamage* FCMCFAJKCED()
	{
		return ((::MoleMole::HackerGameBaseDamage*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKNKKHIOJOP_FCMCFAJKCED_OFFSET))(this);
	}

	static ::IKNKKHIOJOP* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::IKNKKHIOJOP*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IKNKKHIOJOP_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IKNKKHIOJOP_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::IKNKKHIOJOP* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::IKNKKHIOJOP*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + IKNKKHIOJOP_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + IKNKKHIOJOP_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
