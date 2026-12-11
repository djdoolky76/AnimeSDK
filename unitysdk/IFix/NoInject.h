#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define IFIX_NOINJECT__CTOR_OFFSET UNITYSDK_OFFSET(0x8AE9400)

namespace IFix
{
	inline static constexpr unsigned int NoInject_TypeDefinitionIndex = 20468;

	class NoInject : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_NOINJECT__CTOR_OFFSET))(this);
		}
	};
}
