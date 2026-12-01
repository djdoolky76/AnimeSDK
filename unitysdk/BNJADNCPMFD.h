#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJFIJBAEGEN.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BNJADNCPMFD_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x7E5D60)
#define BNJADNCPMFD_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x7E5D00)
#define BNJADNCPMFD_FROMFLX_OFFSET UNITYSDK_OFFSET(0x7E5C70)
#define BNJADNCPMFD_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x7E5D70)

inline static constexpr unsigned int BNJADNCPMFD_TypeDefinitionIndex = 42847;

struct alignas(8) BNJADNCPMFD
{
	::System::Int32 LFHNBFLLNIC; // 0x10
	::System::Byte _padding0[0x4];
	::System::Collections::Generic::List_1<::HJFIJBAEGEN>* PKBAOFLKOGA; // 0x18

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + BNJADNCPMFD_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BNJADNCPMFD_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BNJADNCPMFD_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + BNJADNCPMFD_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
