#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class ACDFHKIBGHB;
class DKDEPLEBEDP;

#define NDAMELEAKCH_DISPOSE_OFFSET UNITYSDK_OFFSET(0x81B110)
#define NDAMELEAKCH__CTOR_OFFSET UNITYSDK_OFFSET(0x81B050)

inline static constexpr unsigned int NDAMELEAKCH_TypeDefinitionIndex = 46635;

struct alignas(8) NDAMELEAKCH
{
	::DKDEPLEBEDP* MJBGFEIAHBP; // 0x10
	::System::Boolean GJDPBLKILAB; // 0x18

	::System::Void _ctor(::DKDEPLEBEDP* MJBGFEIAHBP, ::ACDFHKIBGHB* MNDPOHKHBHM)
	{
		return ((::System::Void(*)(::PVOID, ::DKDEPLEBEDP*, ::ACDFHKIBGHB*))((::PBYTE)hIl2Cpp + NDAMELEAKCH__CTOR_OFFSET))(this, MJBGFEIAHBP, MNDPOHKHBHM);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDAMELEAKCH_DISPOSE_OFFSET))(this);
	}
};
