#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKNKKHIOJOP.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace MoleMole { class HackerGameBaseDamage; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define ILHDHEGEJOJ_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x169B8BA0)
#define ILHDHEGEJOJ_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x169B8B90)
#define ILHDHEGEJOJ_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x169B90A0)
#define ILHDHEGEJOJ_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x169B8F40)
#define ILHDHEGEJOJ_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x169B8EE0)
#define ILHDHEGEJOJ_FROMFLX_OFFSET UNITYSDK_OFFSET(0x169B8CC0)
#define ILHDHEGEJOJ_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x169B8D40)
#define ILHDHEGEJOJ_HJEFNHPAMPJ_OFFSET UNITYSDK_OFFSET(0x169B8CB0)
#define ILHDHEGEJOJ_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x169B9370)
#define ILHDHEGEJOJ_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x169B8CA0)
#define ILHDHEGEJOJ_PLNNCJELDAP_OFFSET UNITYSDK_OFFSET(0x169B92E0)
#define ILHDHEGEJOJ_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x169B9130)
#define ILHDHEGEJOJ__CTOR_OFFSET UNITYSDK_OFFSET(0x169B9120)

inline static constexpr unsigned int ILHDHEGEJOJ_TypeDefinitionIndex = 77213;

class ILHDHEGEJOJ : public ::IKNKKHIOJOP
{
public:
	::System::Single GMMMOJMLICC; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILHDHEGEJOJ__CTOR_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + ILHDHEGEJOJ_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::IKNKKHIOJOP* DFKGBHLNJNB()
	{
		return ((::IKNKKHIOJOP*(*)(::PVOID))((::PBYTE)hIl2Cpp + ILHDHEGEJOJ_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ILHDHEGEJOJ_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Void HJEFNHPAMPJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILHDHEGEJOJ_HJEFNHPAMPJ_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + ILHDHEGEJOJ_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + ILHDHEGEJOJ_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::MoleMole::HackerGameBaseDamage* FCMCFAJKCED()
	{
		return ((::MoleMole::HackerGameBaseDamage*(*)(::PVOID))((::PBYTE)hIl2Cpp + ILHDHEGEJOJ_FCMCFAJKCED_OFFSET))(this);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + ILHDHEGEJOJ_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + ILHDHEGEJOJ_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::ILHDHEGEJOJ* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::ILHDHEGEJOJ*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + ILHDHEGEJOJ_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::MoleMole::HackerGameBaseDamage* PLNNCJELDAP()
	{
		return ((::MoleMole::HackerGameBaseDamage*(*)(::PVOID))((::PBYTE)hIl2Cpp + ILHDHEGEJOJ_PLNNCJELDAP_OFFSET))(this);
	}

	static ::ILHDHEGEJOJ* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::ILHDHEGEJOJ*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + ILHDHEGEJOJ_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
