#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/ConfigModuleAccessObserver_ScopeKind.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_SCOPE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x9EB0F0)
#define CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_SCOPE__CTOR_OFFSET UNITYSDK_OFFSET(0x4513C0)

namespace ConfigModuleLib::Runtime
{
	inline static constexpr unsigned int ConfigModuleAccessObserver_Scope_TypeDefinitionIndex = 8548;

	struct alignas(8) ConfigModuleAccessObserver_Scope
	{
		::ConfigModuleLib::Runtime::ConfigModuleAccessObserver_ScopeKind _kind; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* _prevPhase; // 0x18

		::System::Void _ctor(::ConfigModuleLib::Runtime::ConfigModuleAccessObserver_ScopeKind kind, ::System::String* prevPhase)
		{
			return ((::System::Void(*)(::PVOID, ::ConfigModuleLib::Runtime::ConfigModuleAccessObserver_ScopeKind, ::System::String*))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_SCOPE__CTOR_OFFSET))(this, kind, prevPhase);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_SCOPE_DISPOSE_OFFSET))(this);
		}
	};
}
