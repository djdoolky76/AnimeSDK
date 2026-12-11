#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define AMAZON_S3_MODEL_SIMPLEPREFIX__CTOR_OFFSET UNITYSDK_OFFSET(0xD6EB0A0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int SimplePrefix_TypeDefinitionIndex = 53311;

	class SimplePrefix : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SIMPLEPREFIX__CTOR_OFFSET))(this);
		}
	};
}
