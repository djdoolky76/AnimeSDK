#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;

#define INOMKOEIICD_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1CB47020)
#define INOMKOEIICD_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1CB47010)
#define INOMKOEIICD_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1CB46FA0)
#define INOMKOEIICD_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1CB47000)
#define INOMKOEIICD__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB47030)

inline static constexpr unsigned int INOMKOEIICD_TypeDefinitionIndex = 85094;

class INOMKOEIICD : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INOMKOEIICD__CTOR_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + INOMKOEIICD_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + INOMKOEIICD_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + INOMKOEIICD_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + INOMKOEIICD_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
