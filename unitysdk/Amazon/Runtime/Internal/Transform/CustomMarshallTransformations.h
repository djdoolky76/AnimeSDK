#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/DateTime.h"

#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_CUSTOMMARSHALLTRANSFORMATIONS_CONVERTDATETIMETOEPOCHMILLISECONDS_OFFSET UNITYSDK_OFFSET(0xD5DE910)

namespace Amazon::Runtime::Internal::Transform
{
	inline static constexpr unsigned int CustomMarshallTransformations_TypeDefinitionIndex = 41227;

	class CustomMarshallTransformations : public ::System::Object
	{
	public:
		static ::System::Int64 ConvertDateTimeToEpochMilliseconds(::System::DateTime A9B4E70B5842A142)
		{
			return ((::System::Int64(*)(::System::DateTime))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_CUSTOMMARSHALLTRANSFORMATIONS_CONVERTDATETIMETOEPOCHMILLISECONDS_OFFSET))(A9B4E70B5842A142);
		}
	};
}
