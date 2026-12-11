#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal { class CSMFallbackConfigChain; }

#define AMAZON_RUNTIME_INTERNAL_APPCONFIGCSMCONFIGS__CTOR_OFFSET UNITYSDK_OFFSET(0xD5EBA50)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int AppConfigCSMConfigs_TypeDefinitionIndex = 41260;

	class AppConfigCSMConfigs : public ::System::Object
	{
	public:
		::System::Void _ctor(::Amazon::Runtime::Internal::CSMFallbackConfigChain* BD63847A76B77A3C)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Internal::CSMFallbackConfigChain*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_APPCONFIGCSMCONFIGS__CTOR_OFFSET))(this, BD63847A76B77A3C);
		}
	};
}
