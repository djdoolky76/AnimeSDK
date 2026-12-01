#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { class String; }

#define PCNJEKGOIGD_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1929F600)
#define PCNJEKGOIGD_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1929F5A0)
#define PCNJEKGOIGD_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1929F1C0)
#define PCNJEKGOIGD_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1929F240)
#define PCNJEKGOIGD__CTOR_OFFSET UNITYSDK_OFFSET(0x1929F7F0)

inline static constexpr unsigned int PCNJEKGOIGD_TypeDefinitionIndex = 43144;

class PCNJEKGOIGD : public ::System::Object
{
public:
	::System::String* JIANPGPLGKL; // 0x10
	::System::String* IILJBIKPJJI; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCNJEKGOIGD__CTOR_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + PCNJEKGOIGD_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PCNJEKGOIGD_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + PCNJEKGOIGD_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PCNJEKGOIGD_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
