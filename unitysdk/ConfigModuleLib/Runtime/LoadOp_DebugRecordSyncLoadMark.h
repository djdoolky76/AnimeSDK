#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/ConfigModuleAccessObserver_LoadMark.h"
#include "unitysdk/System/ValueType.h"

#define CONFIGMODULELIB_RUNTIME_LOADOP_DEBUGRECORDSYNCLOADMARK__CTOR_OFFSET UNITYSDK_OFFSET(0x9EB140)

namespace ConfigModuleLib::Runtime
{
	inline static constexpr unsigned int LoadOp_DebugRecordSyncLoadMark_TypeDefinitionIndex = 8181;

	struct alignas(4) LoadOp_DebugRecordSyncLoadMark
	{
		::System::Boolean Cold; // 0x10
		::System::Byte _padding0[0x7];
		::System::Int64 StartTicks; // 0x18
		::ConfigModuleLib::Runtime::ConfigModuleAccessObserver_LoadMark Access; // 0x20

		::System::Void _ctor(::System::Boolean cold, ::System::Int64 startTicks, ::ConfigModuleLib::Runtime::ConfigModuleAccessObserver_LoadMark access)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Int64, ::ConfigModuleLib::Runtime::ConfigModuleAccessObserver_LoadMark))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_LOADOP_DEBUGRECORDSYNCLOADMARK__CTOR_OFFSET))(this, cold, startTicks, access);
		}
	};
}
