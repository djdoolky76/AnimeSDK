#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { template <typename T> class Action_1; }

#define JNLJCNHHLDP_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1A0B6D70)
#define JNLJCNHHLDP_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1A0B6D20)
#define JNLJCNHHLDP_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1A0B7110)
#define JNLJCNHHLDP_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1A0B70B0)
#define JNLJCNHHLDP_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1A0B6E90)
#define JNLJCNHHLDP_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1A0B6F10)
#define JNLJCNHHLDP_HJEFNHPAMPJ_OFFSET UNITYSDK_OFFSET(0x1A0B6E80)
#define JNLJCNHHLDP_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1A07A3B0)
#define JNLJCNHHLDP_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1A0B6E70)
#define JNLJCNHHLDP_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1A07A480)
#define JNLJCNHHLDP__CTOR_OFFSET UNITYSDK_OFFSET(0x1A0B7330)

inline static constexpr unsigned int JNLJCNHHLDP_TypeDefinitionIndex = 61986;

class JNLJCNHHLDP : public ::System::Object
{
public:
	::Il2CppArray<::System::Int32>* JEICDOJKBBH; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNLJCNHHLDP__CTOR_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + JNLJCNHHLDP_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::JNLJCNHHLDP* DFKGBHLNJNB()
	{
		return ((::JNLJCNHHLDP*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNLJCNHHLDP_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JNLJCNHHLDP_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Void HJEFNHPAMPJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNLJCNHHLDP_HJEFNHPAMPJ_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + JNLJCNHHLDP_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JNLJCNHHLDP_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + JNLJCNHHLDP_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::JNLJCNHHLDP* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::JNLJCNHHLDP*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JNLJCNHHLDP_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JNLJCNHHLDP_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::JNLJCNHHLDP* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::JNLJCNHHLDP*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + JNLJCNHHLDP_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
