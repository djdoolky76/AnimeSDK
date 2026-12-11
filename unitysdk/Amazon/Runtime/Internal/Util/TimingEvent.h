#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Metric.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Util { class RequestMetrics; }

#define AMAZON_RUNTIME_INTERNAL_UTIL_TIMINGEVENT_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0xD582090)
#define AMAZON_RUNTIME_INTERNAL_UTIL_TIMINGEVENT_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD582060)
#define AMAZON_RUNTIME_INTERNAL_UTIL_TIMINGEVENT_FINALIZE_OFFSET UNITYSDK_OFFSET(0xD581FF0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_TIMINGEVENT__CTOR_OFFSET UNITYSDK_OFFSET(0xD581FE0)

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int TimingEvent_TypeDefinitionIndex = 40939;

	class TimingEvent : public ::System::Object
	{
	public:
		::Amazon::Runtime::Internal::Util::RequestMetrics* metrics; // 0x10
		::Amazon::Runtime::Metric metric; // 0x18
		::System::Boolean disposed; // 0x1C

		::System::Void _ctor(::Amazon::Runtime::Internal::Util::RequestMetrics* B488A9FE04529795, ::Amazon::Runtime::Metric FDD43A7F715015B7)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Internal::Util::RequestMetrics*, ::Amazon::Runtime::Metric))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_TIMINGEVENT__CTOR_OFFSET))(this, B488A9FE04529795, FDD43A7F715015B7);
		}

		::System::Void Finalize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_TIMINGEVENT_FINALIZE_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_TIMINGEVENT_DISPOSE_OFFSET))(this);
		}

		::System::Void Dispose_1(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_TIMINGEVENT_DISPOSE_1_OFFSET))(this, F11C664A89D48698);
		}
	};
}
