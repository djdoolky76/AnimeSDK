#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NNOEKNOENGH.h"
#include "unitysdk/System/Object.h"

#define IOBOIPCCMJC__CTOR_OFFSET UNITYSDK_OFFSET(0x1C8FFA90)

inline static constexpr unsigned int IOBOIPCCMJC_TypeDefinitionIndex = 66434;

class IOBOIPCCMJC : public ::System::Object
{
public:
	::System::UInt32 HIEFBLJIGBM; // 0x10
	::System::UInt32 DJKHHFLNAPM; // 0x14
	::NNOEKNOENGH CANDBEOIOBA; // 0x18
	::System::UInt32 EHJJBAKIGJC; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOBOIPCCMJC__CTOR_OFFSET))(this);
	}
};
