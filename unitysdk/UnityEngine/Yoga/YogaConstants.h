#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define UNITYENGINE_YOGA_YOGACONSTANTS_ISUNDEFINED_OFFSET UNITYSDK_OFFSET(0x151FAD50)

namespace UnityEngine::Yoga
{
	inline static constexpr unsigned int YogaConstants_TypeDefinitionIndex = 48739;

	class YogaConstants : public ::System::Object
	{
	public:
		static ::System::Boolean IsUndefined(::System::Single E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_YOGACONSTANTS_ISUNDEFINED_OFFSET))(E195662459BB85EA);
		}
	};
}
