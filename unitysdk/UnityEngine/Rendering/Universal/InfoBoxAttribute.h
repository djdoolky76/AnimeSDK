#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INFOBOXATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x14D94560)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int InfoBoxAttribute_TypeDefinitionIndex = 47559;

	class InfoBoxAttribute : public ::System::Attribute
	{
	public:
		::System::Void _ctor(::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INFOBOXATTRIBUTE__CTOR_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}
	};
}
