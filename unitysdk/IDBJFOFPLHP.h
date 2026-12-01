#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;

#define IDBJFOFPLHP_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x13C5D7E0)
#define IDBJFOFPLHP_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x13C5D780)
#define IDBJFOFPLHP_FROMFLX_OFFSET UNITYSDK_OFFSET(0x13C5D2B0)
#define IDBJFOFPLHP_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x13C5D330)
#define IDBJFOFPLHP__CTOR_OFFSET UNITYSDK_OFFSET(0x13C5D9C0)

inline static constexpr unsigned int IDBJFOFPLHP_TypeDefinitionIndex = 73199;

class IDBJFOFPLHP : public ::System::Object
{
public:
	::System::UInt32 GFNIGGGBOFK; // 0x10
	::System::Single OONHKDLILPK; // 0x14
	::UnityEngine::Vector3 JNMOPPJAKKJ; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDBJFOFPLHP__CTOR_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + IDBJFOFPLHP_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IDBJFOFPLHP_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + IDBJFOFPLHP_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IDBJFOFPLHP_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
