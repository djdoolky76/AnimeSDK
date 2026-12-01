#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { class String; }

#define MCIBKKFCPEN_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x7EDC70)
#define MCIBKKFCPEN_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x7EDC10)
#define MCIBKKFCPEN_FROMFLX_OFFSET UNITYSDK_OFFSET(0x7EDB80)
#define MCIBKKFCPEN_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x7EDC80)

inline static constexpr unsigned int MCIBKKFCPEN_TypeDefinitionIndex = 68839;

struct alignas(8) MCIBKKFCPEN
{
	::System::String* OGDOENLAFHG; // 0x10
	::System::String* EDOCMOIOJEM; // 0x18
	::System::String* PNJLLMAHHKO; // 0x20
	::System::Boolean OFODFECKKHN; // 0x28
	::System::Byte _padding0[0x3];
	::System::Int32 FIOAKBFJFLP; // 0x2C
	::System::Int32 EIHLHAHOKEK; // 0x30

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MCIBKKFCPEN_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MCIBKKFCPEN_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MCIBKKFCPEN_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MCIBKKFCPEN_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
