#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { class String; }

#define MCCKMPCFKFA_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1D356E30)
#define MCCKMPCFKFA_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1D356DD0)
#define MCCKMPCFKFA_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1D356420)
#define MCCKMPCFKFA_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1D3564A0)
#define MCCKMPCFKFA__CTOR_OFFSET UNITYSDK_OFFSET(0x1D357460)

inline static constexpr unsigned int MCCKMPCFKFA_TypeDefinitionIndex = 97161;

class MCCKMPCFKFA : public ::System::Object
{
public:
	::System::String* BCLCMIOKFIF; // 0x10
	::System::Int32 AIGKFAGLFEA; // 0x18
	::System::Int32 EIIGJCPCOJM; // 0x1C
	::System::Boolean CIMPJKMKCFE; // 0x20
	::System::Boolean HLIDBEFLLFG; // 0x21
	::System::Byte _padding0[0x2];
	::System::Int32 JLEGPJHECNO; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCCKMPCFKFA__CTOR_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MCCKMPCFKFA_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MCCKMPCFKFA_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MCCKMPCFKFA_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MCCKMPCFKFA_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
