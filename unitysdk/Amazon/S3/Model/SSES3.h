#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define AMAZON_S3_MODEL_SSES3__CTOR_OFFSET UNITYSDK_OFFSET(0xD6D2A40)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int SSES3_TypeDefinitionIndex = 53242;

	class SSES3 : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SSES3__CTOR_OFFSET))(this);
		}
	};
}
