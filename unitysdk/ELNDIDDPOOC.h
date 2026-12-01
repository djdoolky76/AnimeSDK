#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/DateTimeOffset.h"
#include "unitysdk/System/DayOfWeek.h"
#include "unitysdk/System/Object.h"

#define ELNDIDDPOOC__CTOR_OFFSET UNITYSDK_OFFSET(0x16D54220)

inline static constexpr unsigned int ELNDIDDPOOC_TypeDefinitionIndex = 59529;

class ELNDIDDPOOC : public ::System::Object
{
public:
	::System::DateTimeOffset MEJKPFNLDIB; // 0x10
	::System::DayOfWeek HIBMLGHKGHG; // 0x20
	::System::Int32 KNCHBANGCGA; // 0x24
	::System::Int32 OLDGLBELNCK; // 0x28
	::System::Boolean OIFIBEPNIJB; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELNDIDDPOOC__CTOR_OFFSET))(this);
	}
};
