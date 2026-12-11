#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class Type; }

#define UNITYENGINE_TIMELINE_TIMELINEHELPURLATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x14FF7240)

namespace UnityEngine::Timeline
{
	inline static constexpr unsigned int TimelineHelpURLAttribute_TypeDefinitionIndex = 59176;

	class TimelineHelpURLAttribute : public ::System::Attribute
	{
	public:
		::System::Void _ctor(::System::Type* F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_TIMELINEHELPURLATTRIBUTE__CTOR_OFFSET))(this, F001312809ED3B48);
		}
	};
}
