#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/UnityEngine/Yoga/YogaMeasureMode.h"
#include "unitysdk/UnityEngine/Yoga/YogaSize.h"

namespace System { class Object; }
namespace UnityEngine::Yoga { class YogaNode; }

#define UNITYENGINE_YOGA_MEASUREFUNCTION_INVOKE_OFFSET UNITYSDK_OFFSET(0x152E5430)
#define UNITYENGINE_YOGA_MEASUREFUNCTION__CTOR_OFFSET UNITYSDK_OFFSET(0x152E5310)

namespace UnityEngine::Yoga
{
	inline static constexpr unsigned int MeasureFunction_TypeDefinitionIndex = 49315;

	class MeasureFunction : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_MEASUREFUNCTION__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::UnityEngine::Yoga::YogaSize Invoke(::UnityEngine::Yoga::YogaNode* B689296A1EA608B3, ::System::Single A3E33A54D93E6797, ::UnityEngine::Yoga::YogaMeasureMode F3F392E1474E04C4, ::System::Single FD358CE667466C93, ::UnityEngine::Yoga::YogaMeasureMode F3061D40831FF240)
		{
			return ((::UnityEngine::Yoga::YogaSize(*)(::PVOID, ::UnityEngine::Yoga::YogaNode*, ::System::Single, ::UnityEngine::Yoga::YogaMeasureMode, ::System::Single, ::UnityEngine::Yoga::YogaMeasureMode))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_MEASUREFUNCTION_INVOKE_OFFSET))(this, B689296A1EA608B3, A3E33A54D93E6797, F3F392E1474E04C4, FD358CE667466C93, F3061D40831FF240);
		}
	};
}
