#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/IAMHLKEJHAO_LILEIPOHKKI.h"

#define IAMHLKEJHAO_COCHCOLHMIP_COMPARE_OFFSET UNITYSDK_OFFSET(0x18DDD940)
#define IAMHLKEJHAO_COCHCOLHMIP__CTOR_OFFSET UNITYSDK_OFFSET(0x18DDD9C0)

inline static constexpr unsigned int IAMHLKEJHAO_COCHCOLHMIP_TypeDefinitionIndex = 55429;

class IAMHLKEJHAO_COCHCOLHMIP : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAMHLKEJHAO_COCHCOLHMIP__CTOR_OFFSET))(this);
	}

	::System::Int32 Compare(::IAMHLKEJHAO_LILEIPOHKKI CLNKAKKJGIA, ::IAMHLKEJHAO_LILEIPOHKKI NOIBMFMJHLC)
	{
		return ((::System::Int32(*)(::PVOID, ::IAMHLKEJHAO_LILEIPOHKKI, ::IAMHLKEJHAO_LILEIPOHKKI))((::PBYTE)hIl2Cpp + IAMHLKEJHAO_COCHCOLHMIP_COMPARE_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
	}
};
