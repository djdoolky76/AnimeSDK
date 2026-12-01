#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NMBEAHBJFAP_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x646760)
#define NMBEAHBJFAP_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x6466D0)
#define NMBEAHBJFAP_FROMFLX_OFFSET UNITYSDK_OFFSET(0x646640)
#define NMBEAHBJFAP_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x646730)

inline static constexpr unsigned int NMBEAHBJFAP_TypeDefinitionIndex = 96410;

struct alignas(8) NMBEAHBJFAP
{
	::System::Int32 NOICEIEJALE; // 0x10
	::System::Byte _padding0[0x4];
	::System::Collections::Generic::List_1<::System::Int32>* HFBGKKPGIPD; // 0x18

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NMBEAHBJFAP_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NMBEAHBJFAP_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + NMBEAHBJFAP_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NMBEAHBJFAP_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
