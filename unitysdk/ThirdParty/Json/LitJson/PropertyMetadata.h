#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Type; }
namespace System::Reflection { class MemberInfo; }

namespace ThirdParty::Json::LitJson
{
	inline static constexpr unsigned int PropertyMetadata_TypeDefinitionIndex = 41332;

	struct alignas(8) PropertyMetadata
	{
		::System::Reflection::MemberInfo* Info; // 0x10
		::System::Boolean IsField; // 0x18
		::System::Byte _padding0[0x7];
		::System::Type* Type; // 0x20
	};
}
