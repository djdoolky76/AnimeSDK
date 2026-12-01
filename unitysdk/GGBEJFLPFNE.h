#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BNJADNCPMFD.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;

#define GGBEJFLPFNE_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x804E50)
#define GGBEJFLPFNE_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x804DC0)
#define GGBEJFLPFNE_FROMFLX_OFFSET UNITYSDK_OFFSET(0x804D30)
#define GGBEJFLPFNE_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x804E20)

inline static constexpr unsigned int GGBEJFLPFNE_TypeDefinitionIndex = 83253;

struct alignas(4) GGBEJFLPFNE
{
	::System::Int32 MPJJJDBHNLK; // 0x10
	::System::Byte _padding0[0x4];
	::BNJADNCPMFD PCPFJCJECKB; // 0x18

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + GGBEJFLPFNE_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GGBEJFLPFNE_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + GGBEJFLPFNE_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GGBEJFLPFNE_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
