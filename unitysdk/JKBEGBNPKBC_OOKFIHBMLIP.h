#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JKBEGBNPKBC_MHLIKJODNFB;

#define JKBEGBNPKBC_OOKFIHBMLIP_ELHGLKGJDHI_OFFSET UNITYSDK_OFFSET(0x16291490)
#define JKBEGBNPKBC_OOKFIHBMLIP_MOIGEAAEHKP_OFFSET UNITYSDK_OFFSET(0x162914B0)
#define JKBEGBNPKBC_OOKFIHBMLIP__CTOR_OFFSET UNITYSDK_OFFSET(0x16291480)

inline static constexpr unsigned int JKBEGBNPKBC_OOKFIHBMLIP_TypeDefinitionIndex = 65044;

class JKBEGBNPKBC_OOKFIHBMLIP : public ::System::Object
{
public:
	::JKBEGBNPKBC_MHLIKJODNFB* JOKIHLJDNPP; // 0x10
	::System::Boolean GFDKMLEHLAH; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKBEGBNPKBC_OOKFIHBMLIP__CTOR_OFFSET))(this);
	}

	::System::Boolean ELHGLKGJDHI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JKBEGBNPKBC_OOKFIHBMLIP_ELHGLKGJDHI_OFFSET))(this);
	}

	::System::Void MOIGEAAEHKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKBEGBNPKBC_OOKFIHBMLIP_MOIGEAAEHKP_OFFSET))(this);
	}
};
