#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define AMAZON_RUNTIME_INTERNAL_UTIL_TRANSFORMSERVICEID_TRANSFORMSERVICEIDTOCONFIGVARIABLE_OFFSET UNITYSDK_OFFSET(0xD59CC70)
#define AMAZON_RUNTIME_INTERNAL_UTIL_TRANSFORMSERVICEID_TRANSFORMSERVICEIDTOENVVARIABLE_OFFSET UNITYSDK_OFFSET(0xD59CD90)

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int TransformServiceId_TypeDefinitionIndex = 41066;

	class TransformServiceId : public ::System::Object
	{
	public:
		static ::System::String* TransformServiceIdToConfigVariable(::System::String* E93E2B35ECFAF009)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_TRANSFORMSERVICEID_TRANSFORMSERVICEIDTOCONFIGVARIABLE_OFFSET))(E93E2B35ECFAF009);
		}

		static ::System::String* TransformServiceIdToEnvVariable(::System::String* E93E2B35ECFAF009)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_TRANSFORMSERVICEID_TRANSFORMSERVICEIDTOENVVARIABLE_OFFSET))(E93E2B35ECFAF009);
		}
	};
}
