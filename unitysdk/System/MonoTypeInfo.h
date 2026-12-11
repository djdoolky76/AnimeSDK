#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Reflection { class RuntimeConstructorInfo; }

#define SYSTEM_MONOTYPEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x141D97F0)

namespace System
{
	inline static constexpr unsigned int MonoTypeInfo_TypeDefinitionIndex = 42103;

	class MonoTypeInfo : public ::System::Object
	{
	public:
		::System::String* full_name; // 0x10
		::System::Reflection::RuntimeConstructorInfo* default_ctor; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_MONOTYPEINFO__CTOR_OFFSET))(this);
		}
	};
}
