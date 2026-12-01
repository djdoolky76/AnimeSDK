#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Spine/Unity/SpineAttributeBase.h"

namespace System { class String; }

#define SPINE_UNITY_SPINEANIMATION__CTOR_OFFSET UNITYSDK_OFFSET(0x216B2C20)

namespace Spine::Unity
{
	inline static constexpr unsigned int SpineAnimation_TypeDefinitionIndex = 39123;

	class SpineAnimation : public ::Spine::Unity::SpineAttributeBase
	{
	public:
		::System::Void _ctor(::System::String* startsWith, ::System::String* dataField, ::System::Boolean includeNone, ::System::Boolean fallbackToTextField, ::System::Boolean avoidGenericMenu)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + SPINE_UNITY_SPINEANIMATION__CTOR_OFFSET))(this, startsWith, dataField, includeNone, fallbackToTextField, avoidGenericMenu);
		}
	};
}
