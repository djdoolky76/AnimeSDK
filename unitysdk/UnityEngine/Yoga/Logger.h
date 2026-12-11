#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/UnityEngine/Yoga/YogaLogLevel.h"

namespace System { class Object; }
namespace System { class String; }
namespace UnityEngine::Yoga { class YogaConfig; }
namespace UnityEngine::Yoga { class YogaNode; }

#define UNITYENGINE_YOGA_LOGGER_INVOKE_OFFSET UNITYSDK_OFFSET(0x152F80F0)
#define UNITYENGINE_YOGA_LOGGER__CTOR_OFFSET UNITYSDK_OFFSET(0x152F7FD0)

namespace UnityEngine::Yoga
{
	inline static constexpr unsigned int Logger_TypeDefinitionIndex = 49390;

	class Logger : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_LOGGER__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::UnityEngine::Yoga::YogaConfig* F060E33C3417F783, ::UnityEngine::Yoga::YogaNode* B689296A1EA608B3, ::UnityEngine::Yoga::YogaLogLevel B87F71C1D8C0A03E, ::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Yoga::YogaConfig*, ::UnityEngine::Yoga::YogaNode*, ::UnityEngine::Yoga::YogaLogLevel, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_LOGGER_INVOKE_OFFSET))(this, F060E33C3417F783, B689296A1EA608B3, B87F71C1D8C0A03E, E4F2DCCA5EBA2BCF);
		}
	};
}
