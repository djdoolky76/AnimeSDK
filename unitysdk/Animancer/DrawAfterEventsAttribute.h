#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define ANIMANCER_DRAWAFTEREVENTSATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x619BD00)

namespace Animancer
{
	inline static constexpr unsigned int DrawAfterEventsAttribute_TypeDefinitionIndex = 57984;

	class DrawAfterEventsAttribute : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_DRAWAFTEREVENTSATTRIBUTE__CTOR_OFFSET))(this);
		}
	};
}
