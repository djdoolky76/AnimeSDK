#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define MIHOYO_SDK_SDKUTIL_QUERYITEM__CTOR_OFFSET UNITYSDK_OFFSET(0x38E580)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int SDKUtil_QueryItem_TypeDefinitionIndex = 20009;

	struct alignas(8) SDKUtil_QueryItem
	{
		::System::String* Key; // 0x10
		::System::String* Value; // 0x18

		::System::Void _ctor(::System::String* key, ::System::String* value)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SDKUTIL_QUERYITEM__CTOR_OFFSET))(this, key, value);
		}
	};
}
