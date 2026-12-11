#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Globalization/TimeSpanParse_ParseFailureKind.h"
#include "unitysdk/System/TimeSpan.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }

#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRESULT_SETFAILURE_OFFSET UNITYSDK_OFFSET(0x143723D0)
#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRESULT__CTOR_OFFSET UNITYSDK_OFFSET(0x14371EC0)

namespace System::Globalization
{
	inline static constexpr unsigned int TimeSpanParse_TimeSpanResult_TypeDefinitionIndex = 43184;

	struct alignas(4) TimeSpanParse_TimeSpanResult
	{
		::System::TimeSpan parsedTimeSpan; // 0x10
		::System::Boolean _throwOnFailure; // 0x18

		::System::Void _ctor(::System::Boolean E40F9F7FAC73BAAF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRESULT__CTOR_OFFSET))(this, E40F9F7FAC73BAAF);
		}

		::System::Boolean SetFailure(::System::Globalization::TimeSpanParse_ParseFailureKind E5BF7136563FAB18, ::System::String* E2F581C8A149F899, ::System::Object* E5FF01149DB76840, ::System::String* A0A47499B1A69992)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Globalization::TimeSpanParse_ParseFailureKind, ::System::String*, ::System::Object*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRESULT_SETFAILURE_OFFSET))(this, E5BF7136563FAB18, E2F581C8A149F899, E5FF01149DB76840, A0A47499B1A69992);
		}
	};
}
