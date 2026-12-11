#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class Object; }

#define UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_PANICFUNCTION__INVOKE_OFFSET UNITYSDK_OFFSET(0x1505B2F0)
#define UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_PANICFUNCTION___CTOR_OFFSET UNITYSDK_OFFSET(0x1505B290)

namespace Unity::Jobs::LowLevel::Unsafe
{
	inline static constexpr unsigned int JobsUtility_PanicFunction__TypeDefinitionIndex = 52261;

	class JobsUtility_PanicFunction_ : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_PANICFUNCTION___CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_PANICFUNCTION__INVOKE_OFFSET))(this);
		}
	};
}
