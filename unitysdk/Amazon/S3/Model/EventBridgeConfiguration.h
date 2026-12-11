#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define AMAZON_S3_MODEL_EVENTBRIDGECONFIGURATION__CTOR_OFFSET UNITYSDK_OFFSET(0xD7A8630)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int EventBridgeConfiguration_TypeDefinitionIndex = 53763;

	class EventBridgeConfiguration : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_EVENTBRIDGECONFIGURATION__CTOR_OFFSET))(this);
		}
	};
}
