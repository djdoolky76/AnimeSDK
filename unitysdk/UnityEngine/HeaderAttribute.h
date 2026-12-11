#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/PropertyAttribute.h"

namespace System { class String; }

#define UNITYENGINE_HEADERATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x15071210)

namespace UnityEngine
{
	inline static constexpr unsigned int HeaderAttribute_TypeDefinitionIndex = 52432;

	class HeaderAttribute : public ::UnityEngine::PropertyAttribute
	{
	public:
		::System::String* header; // 0x10

		::System::Void _ctor(::System::String* B22A9B375458F451)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_HEADERATTRIBUTE__CTOR_OFFSET))(this, B22A9B375458F451);
		}
	};
}
