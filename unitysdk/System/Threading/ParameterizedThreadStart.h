#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class Object; }

#define SYSTEM_THREADING_PARAMETERIZEDTHREADSTART_INVOKE_OFFSET UNITYSDK_OFFSET(0x1414CCB0)
#define SYSTEM_THREADING_PARAMETERIZEDTHREADSTART__CTOR_OFFSET UNITYSDK_OFFSET(0x1414CCC0)

namespace System::Threading
{
	inline static constexpr unsigned int ParameterizedThreadStart_TypeDefinitionIndex = 41728;

	class ParameterizedThreadStart : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_PARAMETERIZEDTHREADSTART__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_PARAMETERIZEDTHREADSTART_INVOKE_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}
