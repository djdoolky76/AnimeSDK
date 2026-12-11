#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Yoga/YogaSize.h"

#define UNITYENGINE_YOGA_MEASUREOUTPUT_MAKE_OFFSET UNITYSDK_OFFSET(0x152D7BE0)

namespace UnityEngine::Yoga
{
	inline static constexpr unsigned int MeasureOutput_TypeDefinitionIndex = 49272;

	class MeasureOutput : public ::System::Object
	{
	public:
		static ::UnityEngine::Yoga::YogaSize Make(::System::Single A3E33A54D93E6797, ::System::Single FD358CE667466C93)
		{
			return ((::UnityEngine::Yoga::YogaSize(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_MEASUREOUTPUT_MAKE_OFFSET))(A3E33A54D93E6797, FD358CE667466C93);
		}
	};
}
