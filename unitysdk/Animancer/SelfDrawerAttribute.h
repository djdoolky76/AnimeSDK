#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/PropertyAttribute.h"

#define ANIMANCER_SELFDRAWERATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x61A9760)

namespace Animancer
{
	inline static constexpr unsigned int SelfDrawerAttribute_TypeDefinitionIndex = 58041;

	class SelfDrawerAttribute : public ::UnityEngine::PropertyAttribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_SELFDRAWERATTRIBUTE__CTOR_OFFSET))(this);
		}
	};
}
