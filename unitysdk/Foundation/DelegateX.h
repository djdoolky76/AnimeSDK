#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define FOUNDATION_DELEGATEX_CALLSAFELY_1_OFFSET UNITYSDK_OFFSET(0x20883C20)
#define FOUNDATION_DELEGATEX_INVOKESAFELY_1_OFFSET UNITYSDK_OFFSET(0x20883AA0)
#define FOUNDATION_DELEGATEX_INVOKESAFELY_OFFSET UNITYSDK_OFFSET(0x208838E0)

namespace Foundation
{
	inline static constexpr unsigned int DelegateX_TypeDefinitionIndex = 8720;

	class DelegateX : public ::System::Object
	{
	public:
		static ::System::Void InvokeSafely(::System::Action* action)
		{
			return ((::System::Void(*)(::System::Action*))((::PBYTE)hIl2Cpp + FOUNDATION_DELEGATEX_INVOKESAFELY_OFFSET))(action);
		}

		static ::System::Void InvokeSafely_1(::System::Action_1<::System::Object*>* action, ::System::Object* Parmas)
		{
			return ((::System::Void(*)(::System::Action_1<::System::Object*>*, ::System::Object*))((::PBYTE)hIl2Cpp + FOUNDATION_DELEGATEX_INVOKESAFELY_1_OFFSET))(action, Parmas);
		}

		static ::System::Void CallSafely_1(::System::Action* func)
		{
			return ((::System::Void(*)(::System::Action*))((::PBYTE)hIl2Cpp + FOUNDATION_DELEGATEX_CALLSAFELY_1_OFFSET))(func);
		}
	};
}
