#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class Type; }

#define SYSTEM_REFLECTION_LOCALVARIABLEINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x141D3DD0)
#define SYSTEM_REFLECTION_LOCALVARIABLEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x141D3DC0)

namespace System::Reflection
{
	inline static constexpr unsigned int LocalVariableInfo_TypeDefinitionIndex = 42079;

	class LocalVariableInfo : public ::System::Object
	{
	public:
		::System::Type* type; // 0x10
		::System::Boolean is_pinned; // 0x18
		::System::Byte _padding0[0x1];
		::System::UInt16 position; // 0x1A

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_LOCALVARIABLEINFO__CTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_LOCALVARIABLEINFO_TOSTRING_OFFSET))(this);
		}
	};
}
