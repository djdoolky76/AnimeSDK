#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F836DE5CBA2844D1_AppraisalUIStage.h"
#include "unitysdk/System/ValueType.h"

#define F836DE5CBA2844D1_APPRAISALUISHOWINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xB2B9990)

inline static constexpr unsigned int F836DE5CBA2844D1_AppraisalUIShowInfo_TypeDefinitionIndex = 6948;

struct alignas(4) F836DE5CBA2844D1_AppraisalUIShowInfo
{
	::F836DE5CBA2844D1_AppraisalUIStage Stage; // 0x10
	::System::Byte _padding0[0x4];
	::System::UInt64 TargetTime; // 0x18
	::System::UInt32 SpokespersonUid; // 0x20

	::System::Void _ctor(::F836DE5CBA2844D1_AppraisalUIStage B419F9428D2BF167, ::System::UInt64 FDA3A96A536AE880, ::System::UInt32 B098F0D85C6C505E)
	{
		return ((::System::Void(*)(::PVOID, ::F836DE5CBA2844D1_AppraisalUIStage, ::System::UInt64, ::System::UInt32))((::PBYTE)hIl2Cpp + F836DE5CBA2844D1_APPRAISALUISHOWINFO__CTOR_OFFSET))(this, B419F9428D2BF167, FDA3A96A536AE880, B098F0D85C6C505E);
	}
};
