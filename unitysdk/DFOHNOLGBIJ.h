#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OEFJDJBMIJJ.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { class String; }

#define DFOHNOLGBIJ_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x193013F0)
#define DFOHNOLGBIJ_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x19301390)
#define DFOHNOLGBIJ_FROMFLX_OFFSET UNITYSDK_OFFSET(0x19301000)
#define DFOHNOLGBIJ_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x19301080)
#define DFOHNOLGBIJ__CTOR_OFFSET UNITYSDK_OFFSET(0x193015C0)

inline static constexpr unsigned int DFOHNOLGBIJ_TypeDefinitionIndex = 45077;

class DFOHNOLGBIJ : public ::System::Object
{
public:
	::System::String* MOMLOCHBPGM; // 0x10
	::OEFJDJBMIJJ GODDHLPIFBM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFOHNOLGBIJ__CTOR_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + DFOHNOLGBIJ_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DFOHNOLGBIJ_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + DFOHNOLGBIJ_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DFOHNOLGBIJ_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
