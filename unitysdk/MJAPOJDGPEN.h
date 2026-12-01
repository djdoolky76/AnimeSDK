#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { class String; }

#define MJAPOJDGPEN_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1D9FF170)
#define MJAPOJDGPEN_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1D9FF110)
#define MJAPOJDGPEN_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1D9FE710)
#define MJAPOJDGPEN_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1D9FE790)
#define MJAPOJDGPEN__CTOR_OFFSET UNITYSDK_OFFSET(0x1D9FF6D0)

inline static constexpr unsigned int MJAPOJDGPEN_TypeDefinitionIndex = 43339;

class MJAPOJDGPEN : public ::System::Object
{
public:
	::System::String* AILDNNIILLJ; // 0x10
	::System::String* FLFIIONAKJJ; // 0x18
	::System::String* OPJBBCMEJND; // 0x20
	::System::Int32 JNLKHNMEPEO; // 0x28
	::System::Int32 IKANDBOGDHM; // 0x2C
	::System::Int32 KMGCDCNOEJA; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJAPOJDGPEN__CTOR_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MJAPOJDGPEN_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MJAPOJDGPEN_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MJAPOJDGPEN_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MJAPOJDGPEN_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
