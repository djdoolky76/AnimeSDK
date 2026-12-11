#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Animancer/DefaultValueAttribute.h"

namespace System { class Object; }

#define ANIMANCER_DEFAULTFADEVALUEATTRIBUTE_GET_PRIMARY_OFFSET UNITYSDK_OFFSET(0x61C1980)
#define ANIMANCER_DEFAULTFADEVALUEATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x61C1930)

namespace Animancer
{
	inline static constexpr unsigned int DefaultFadeValueAttribute_TypeDefinitionIndex = 58095;

	class DefaultFadeValueAttribute : public ::Animancer::DefaultValueAttribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_DEFAULTFADEVALUEATTRIBUTE__CTOR_OFFSET))(this);
		}

		::System::Object* get_Primary()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_DEFAULTFADEVALUEATTRIBUTE_GET_PRIMARY_OFFSET))(this);
		}
	};
}
