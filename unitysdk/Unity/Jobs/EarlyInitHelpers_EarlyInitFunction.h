#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class Object; }

#define UNITY_JOBS_EARLYINITHELPERS_EARLYINITFUNCTION_INVOKE_OFFSET UNITYSDK_OFFSET(0x14B40FA0)
#define UNITY_JOBS_EARLYINITHELPERS_EARLYINITFUNCTION__CTOR_OFFSET UNITYSDK_OFFSET(0x14B40F40)

namespace Unity::Jobs
{
	inline static constexpr unsigned int EarlyInitHelpers_EarlyInitFunction_TypeDefinitionIndex = 59485;

	class EarlyInitHelpers_EarlyInitFunction : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNITY_JOBS_EARLYINITHELPERS_EARLYINITFUNCTION__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_JOBS_EARLYINITHELPERS_EARLYINITFUNCTION_INVOKE_OFFSET))(this);
		}
	};
}
