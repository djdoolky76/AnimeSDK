#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define AMAZON_RUNTIME_INTERNAL_RUNTIMEINFORMATIONPROVIDER_ISMOBILE_OFFSET UNITYSDK_OFFSET(0xD591410)
#define AMAZON_RUNTIME_INTERNAL_RUNTIMEINFORMATIONPROVIDER__CTOR_OFFSET UNITYSDK_OFFSET(0xD591420)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int RuntimeInformationProvider_TypeDefinitionIndex = 41019;

	class RuntimeInformationProvider : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_RUNTIMEINFORMATIONPROVIDER__CTOR_OFFSET))(this);
		}

		::System::Boolean IsMobile()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_RUNTIMEINFORMATIONPROVIDER_ISMOBILE_OFFSET))(this);
		}
	};
}
