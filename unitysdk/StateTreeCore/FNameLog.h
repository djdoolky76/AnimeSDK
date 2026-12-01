#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Unreal/FName.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define STATETREECORE_FNAMELOG_TOSTRING_OFFSET UNITYSDK_OFFSET(0xA27430)
#define STATETREECORE_FNAMELOG__CTOR_OFFSET UNITYSDK_OFFSET(0x38A6C0)

namespace StateTreeCore
{
	inline static constexpr unsigned int FNameLog_TypeDefinitionIndex = 31932;

	struct alignas(4) FNameLog
	{
		::Foundation::Unreal::FName _value; // 0x10

		::System::Void _ctor(::Foundation::Unreal::FName value)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::Unreal::FName))((::PBYTE)hIl2Cpp + STATETREECORE_FNAMELOG__CTOR_OFFSET))(this, value);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + STATETREECORE_FNAMELOG_TOSTRING_OFFSET))(this);
		}
	};
}
