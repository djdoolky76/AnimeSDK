#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/HelpURLAttribute.h"

namespace System { class String; }

#define UNITYENGINE_RENDERING_CORERPHELPURLATTRIBUTE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14CEB1C0)
#define UNITYENGINE_RENDERING_CORERPHELPURLATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x14CEB190)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int CoreRPHelpURLAttribute_TypeDefinitionIndex = 54452;

	class CoreRPHelpURLAttribute : public ::UnityEngine::HelpURLAttribute
	{
	public:
		::System::Void _ctor(::System::String* EE47626BF6E0EF9E, ::System::String* B825DDAF69D108A7, ::System::String* A038BB7D66D31798)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_CORERPHELPURLATTRIBUTE__CTOR_OFFSET))(this, EE47626BF6E0EF9E, B825DDAF69D108A7, A038BB7D66D31798);
		}

		::System::Void _ctor_1(::System::String* EE47626BF6E0EF9E, ::System::String* A038BB7D66D31798)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_CORERPHELPURLATTRIBUTE__CTOR_1_OFFSET))(this, EE47626BF6E0EF9E, A038BB7D66D31798);
		}
	};
}
