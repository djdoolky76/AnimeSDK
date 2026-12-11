#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define AMAZON_UTIL_INTERNAL_RUNTIMEINFORMATIONWRAPPER_GET_FRAMEWORKDESCRIPTION_OFFSET UNITYSDK_OFFSET(0xD6672A0)
#define AMAZON_UTIL_INTERNAL_RUNTIMEINFORMATIONWRAPPER__CTOR_OFFSET UNITYSDK_OFFSET(0xD6587A0)

namespace Amazon::Util::Internal
{
	inline static constexpr unsigned int RuntimeInformationWrapper_TypeDefinitionIndex = 41649;

	class RuntimeInformationWrapper : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_RUNTIMEINFORMATIONWRAPPER__CTOR_OFFSET))(this);
		}

		::System::String* get_FrameworkDescription()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_RUNTIMEINFORMATIONWRAPPER_GET_FRAMEWORKDESCRIPTION_OFFSET))(this);
		}
	};
}
