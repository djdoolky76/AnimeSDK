#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class Object; }
namespace System::Data { class DataRowChangeEventArgs; }

#define SYSTEM_DATA_DATAROWCHANGEEVENTHANDLER_INVOKE_OFFSET UNITYSDK_OFFSET(0x14795240)
#define SYSTEM_DATA_DATAROWCHANGEEVENTHANDLER__CTOR_OFFSET UNITYSDK_OFFSET(0x14795250)

namespace System::Data
{
	inline static constexpr unsigned int DataRowChangeEventHandler_TypeDefinitionIndex = 54060;

	class DataRowChangeEventHandler : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAROWCHANGEEVENTHANDLER__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::Object* E2BC5F5CB3DD818F, ::System::Data::DataRowChangeEventArgs* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Data::DataRowChangeEventArgs*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAROWCHANGEEVENTHANDLER_INVOKE_OFFSET))(this, E2BC5F5CB3DD818F, E0AE31CDB5AC59D6);
		}
	};
}
