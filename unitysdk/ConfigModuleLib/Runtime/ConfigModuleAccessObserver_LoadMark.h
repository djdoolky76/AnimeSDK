#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpStatus.h"
#include "unitysdk/System/ValueType.h"

namespace ConfigModuleLib::Runtime { class ConfigModuleAccessObserver_AccessFrame; }

#define CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_LOADMARK__CTOR_OFFSET UNITYSDK_OFFSET(0xA0F4A0)

namespace ConfigModuleLib::Runtime
{
	inline static constexpr unsigned int ConfigModuleAccessObserver_LoadMark_TypeDefinitionIndex = 8549;

	struct alignas(8) ConfigModuleAccessObserver_LoadMark
	{
		::System::Boolean Valid; // 0x10
		::System::Byte _padding0[0x3];
		::ConfigModuleLib::Runtime::LoadOpStatus Before; // 0x14
		::System::Int64 StartTicks; // 0x18
		::System::Int32 Depth; // 0x20
		::System::Byte _padding1[0x4];
		::ConfigModuleLib::Runtime::ConfigModuleAccessObserver_AccessFrame* Frame; // 0x28

		::System::Void _ctor(::ConfigModuleLib::Runtime::LoadOpStatus before, ::System::Int64 startTicks, ::System::Int32 depth, ::ConfigModuleLib::Runtime::ConfigModuleAccessObserver_AccessFrame* frame)
		{
			return ((::System::Void(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadOpStatus, ::System::Int64, ::System::Int32, ::ConfigModuleLib::Runtime::ConfigModuleAccessObserver_AccessFrame*))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_LOADMARK__CTOR_OFFSET))(this, before, startTicks, depth, frame);
		}
	};
}
