#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/CoreRPHelpURLAttribute.h"

namespace System { class String; }

#define UNITYENGINE_RENDERING_UNIVERSAL_URPHELPURLATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x14E8A7F0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int URPHelpURLAttribute_TypeDefinitionIndex = 48179;

	class URPHelpURLAttribute : public ::UnityEngine::Rendering::CoreRPHelpURLAttribute
	{
	public:
		::System::Void _ctor(::System::String* EE47626BF6E0EF9E, ::System::String* B825DDAF69D108A7)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_URPHELPURLATTRIBUTE__CTOR_OFFSET))(this, EE47626BF6E0EF9E, B825DDAF69D108A7);
		}
	};
}
