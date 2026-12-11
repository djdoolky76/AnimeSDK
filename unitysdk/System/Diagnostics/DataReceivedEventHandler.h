#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class Object; }
namespace System::Diagnostics { class DataReceivedEventArgs; }

#define SYSTEM_DIAGNOSTICS_DATARECEIVEDEVENTHANDLER_INVOKE_OFFSET UNITYSDK_OFFSET(0x14A5A750)
#define SYSTEM_DIAGNOSTICS_DATARECEIVEDEVENTHANDLER__CTOR_OFFSET UNITYSDK_OFFSET(0x14A5A630)

namespace System::Diagnostics
{
	inline static constexpr unsigned int DataReceivedEventHandler_TypeDefinitionIndex = 50149;

	class DataReceivedEventHandler : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_DATARECEIVEDEVENTHANDLER__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::Object* E2BC5F5CB3DD818F, ::System::Diagnostics::DataReceivedEventArgs* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Diagnostics::DataReceivedEventArgs*))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_DATARECEIVEDEVENTHANDLER_INVOKE_OFFSET))(this, E2BC5F5CB3DD818F, E0AE31CDB5AC59D6);
		}
	};
}
