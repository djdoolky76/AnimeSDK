#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Delegate; }
namespace System::Reflection { class MethodInfo; }

#define UNITYENGINE_EVENTS_BASEINVOKABLECALL_ALLOWINVOKE_OFFSET UNITYSDK_OFFSET(0x1505DA00)
#define UNITYENGINE_EVENTS_BASEINVOKABLECALL__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1505D9F0)
#define UNITYENGINE_EVENTS_BASEINVOKABLECALL__CTOR_OFFSET UNITYSDK_OFFSET(0x1505D8F0)

namespace UnityEngine::Events
{
	inline static constexpr unsigned int BaseInvokableCall_TypeDefinitionIndex = 52277;

	class BaseInvokableCall : public ::System::Object
	{
	public:
		::System::Void _ctor(::System::Object* A729875DF9D84702, ::System::Reflection::MethodInfo* A88DC91F8D63D860)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Reflection::MethodInfo*))((::PBYTE)hIl2Cpp + UNITYENGINE_EVENTS_BASEINVOKABLECALL__CTOR_OFFSET))(this, A729875DF9D84702, A88DC91F8D63D860);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EVENTS_BASEINVOKABLECALL__CTOR_1_OFFSET))(this);
		}

		static ::System::Boolean AllowInvoke(::System::Delegate* AFC4FAD35D67A63A)
		{
			return ((::System::Boolean(*)(::System::Delegate*))((::PBYTE)hIl2Cpp + UNITYENGINE_EVENTS_BASEINVOKABLECALL_ALLOWINVOKE_OFFSET))(AFC4FAD35D67A63A);
		}
	};
}
