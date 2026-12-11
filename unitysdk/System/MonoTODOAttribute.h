#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define SYSTEM_MONOTODOATTRIBUTE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14182EB0)
#define SYSTEM_MONOTODOATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x14182EA0)

namespace System
{
	inline static constexpr unsigned int MonoTODOAttribute_TypeDefinitionIndex = 41906;

	class MonoTODOAttribute : public ::System::Attribute
	{
	public:
		::System::String* comment; // 0x10

		::System::Void _ctor(::System::String* EC265B3121588D8C)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_MONOTODOATTRIBUTE__CTOR_OFFSET))(this, EC265B3121588D8C);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_MONOTODOATTRIBUTE__CTOR_1_OFFSET))(this);
		}
	};
}
