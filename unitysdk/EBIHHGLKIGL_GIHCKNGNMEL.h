#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/OEMEGCMGNKK.h"

#define EBIHHGLKIGL_GIHCKNGNMEL_AAOOOCJOMPK_OFFSET UNITYSDK_OFFSET(0x1DC9E910)
#define EBIHHGLKIGL_GIHCKNGNMEL__CTOR_OFFSET UNITYSDK_OFFSET(0x1DC9E900)

inline static constexpr unsigned int EBIHHGLKIGL_GIHCKNGNMEL_TypeDefinitionIndex = 89589;

class EBIHHGLKIGL_GIHCKNGNMEL : public ::System::Object
{
public:
	::System::Int32 DICAEFHJCJB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_GIHCKNGNMEL__CTOR_OFFSET))(this);
	}

	::System::Boolean AAOOOCJOMPK(::OEMEGCMGNKK NLIGAOIEMNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::OEMEGCMGNKK))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_GIHCKNGNMEL_AAOOOCJOMPK_OFFSET))(this, NLIGAOIEMNM);
	}
};
