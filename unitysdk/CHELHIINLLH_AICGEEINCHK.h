#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"

namespace System { class Object; }

#define CHELHIINLLH_AICGEEINCHK_EXECUTE_OFFSET UNITYSDK_OFFSET(0x89DBD0)

inline static constexpr unsigned int CHELHIINLLH_AICGEEINCHK_TypeDefinitionIndex = 95116;

struct alignas(8) CHELHIINLLH_AICGEEINCHK
{
	::Unity::Collections::NativeArray_1<::System::Object*> EBEEDANBBPB; // 0x10
	::System::Byte _padding0[0x8];
	::System::Int32 HGJEMNAOEBL; // 0x20
	::System::Int32 KEGCBKHCKKN; // 0x24
	::System::Int32 AGCCEIJPADM; // 0x28

	::System::Void Execute()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHELHIINLLH_AICGEEINCHK_EXECUTE_OFFSET))(this);
	}
};
