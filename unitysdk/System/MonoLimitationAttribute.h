#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MonoTODOAttribute.h"

namespace System { class String; }

#define SYSTEM_MONOLIMITATIONATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x141CFF50)

namespace System
{
	inline static constexpr unsigned int MonoLimitationAttribute_TypeDefinitionIndex = 42065;

	class MonoLimitationAttribute : public ::System::MonoTODOAttribute
	{
	public:
		::System::Void _ctor(::System::String* EC265B3121588D8C)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_MONOLIMITATIONATTRIBUTE__CTOR_OFFSET))(this, EC265B3121588D8C);
		}
	};
}
