#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"

namespace System { class Object; }

#define CHELHIINLLH_EGHFNNHCHLC_EXECUTE_OFFSET UNITYSDK_OFFSET(0x7E5FA0)

inline static constexpr unsigned int CHELHIINLLH_EGHFNNHCHLC_TypeDefinitionIndex = 95122;

struct alignas(8) CHELHIINLLH_EGHFNNHCHLC
{
	::Unity::Collections::NativeArray_1<::System::Object*> EBEEDANBBPB; // 0x10

	::System::Void Execute()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHELHIINLLH_EGHFNNHCHLC_EXECUTE_OFFSET))(this);
	}
};
