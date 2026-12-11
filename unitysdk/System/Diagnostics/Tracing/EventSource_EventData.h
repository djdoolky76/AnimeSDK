#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_EVENTDATA_SET_DATAPOINTER_OFFSET UNITYSDK_OFFSET(0x1424DC10)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_EVENTDATA_SET_RESERVED_OFFSET UNITYSDK_OFFSET(0x1424DC30)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_EVENTDATA_SET_SIZE_OFFSET UNITYSDK_OFFSET(0x1424DC20)

namespace System::Diagnostics::Tracing
{
	inline static constexpr unsigned int EventSource_EventData_TypeDefinitionIndex = 42447;

	struct alignas(4) EventSource_EventData
	{
		::System::IntPtr _DataPointer_k__BackingField; // 0x10
		::System::Int32 _Size_k__BackingField; // 0x18
		::System::Int32 _Reserved_k__BackingField; // 0x1C

		::System::Void set_DataPointer(::System::IntPtr E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::IntPtr))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_EVENTDATA_SET_DATAPOINTER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Size(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_EVENTDATA_SET_SIZE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Reserved(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_EVENTDATA_SET_RESERVED_OFFSET))(this, E195662459BB85EA);
		}
	};
}
