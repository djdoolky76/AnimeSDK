#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define THIRDPARTY_JSON_LITJSON_WRITERCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xD5E7FB0)

namespace ThirdParty::Json::LitJson
{
	inline static constexpr unsigned int WriterContext_TypeDefinitionIndex = 41246;

	class WriterContext : public ::System::Object
	{
	public:
		::System::Boolean InArray; // 0x10
		::System::Boolean InObject; // 0x11
		::System::Boolean ExpectingValue; // 0x12
		::System::Byte _padding0[0x1];
		::System::Int32 Count; // 0x14
		::System::Int32 Padding; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_WRITERCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
