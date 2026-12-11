#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Diagnostics/SourceLevels.h"
#include "unitysdk/System/Diagnostics/TraceEventType.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class WeakReference; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Specialized { class StringDictionary; }
namespace System::Diagnostics { class SourceSwitch; }
namespace System::Diagnostics { class TraceListenerCollection; }

#define SYSTEM_DIAGNOSTICS_TRACESOURCE_CLOSE_OFFSET UNITYSDK_OFFSET(0x14A35BC0)
#define SYSTEM_DIAGNOSTICS_TRACESOURCE_FLUSH_OFFSET UNITYSDK_OFFSET(0x14A35F50)
#define SYSTEM_DIAGNOSTICS_TRACESOURCE_GET_LISTENERS_OFFSET UNITYSDK_OFFSET(0x14A366E0)
#define SYSTEM_DIAGNOSTICS_TRACESOURCE_GET_NAME_OFFSET UNITYSDK_OFFSET(0x14A35350)
#define SYSTEM_DIAGNOSTICS_TRACESOURCE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x14A35270)
#define SYSTEM_DIAGNOSTICS_TRACESOURCE_NOCONFIGINIT_OFFSET UNITYSDK_OFFSET(0x14A35A90)
#define SYSTEM_DIAGNOSTICS_TRACESOURCE_TRACEDATA_1_OFFSET UNITYSDK_OFFSET(0x14A36700)
#define SYSTEM_DIAGNOSTICS_TRACESOURCE_TRACEDATA_OFFSET UNITYSDK_OFFSET(0x14A34CD0)
#define SYSTEM_DIAGNOSTICS_TRACESOURCE__CCTOR_OFFSET UNITYSDK_OFFSET(0x14A35360)
#define SYSTEM_DIAGNOSTICS_TRACESOURCE__CTOR_OFFSET UNITYSDK_OFFSET(0x14A35890)
#define SYSTEM_DIAGNOSTICS_TRACESOURCE__PRUNECACHEDTRACESOURCES_OFFSET UNITYSDK_OFFSET(0x14A353F0)

namespace System::Diagnostics
{
	inline static constexpr unsigned int TraceSource_TypeDefinitionIndex = 50030;

	class TraceSource : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::List_1<::System::WeakReference*>** StaticGet_tracesources()
		{
			return (::System::Collections::Generic::List_1<::System::WeakReference*>**)Il2CppClass::FromTypeDefinitionIndex(TraceSource_TypeDefinitionIndex)->GetStaticField(0x27068, 2);
		}
		static ::System::Int32* StaticGet_s_LastCollectionCount()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TraceSource_TypeDefinitionIndex)->GetStaticField(0xA750, 1);
		}
		::System::Diagnostics::TraceListenerCollection* listeners; // 0x10
		::System::String* sourceName; // 0x18
		::System::Collections::Specialized::StringDictionary* attributes; // 0x20
		::System::Diagnostics::SourceSwitch* internalSwitch; // 0x28
		::System::Diagnostics::SourceLevels switchLevel; // 0x30
		::System::Boolean _initCalled; // 0x34

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_TRACESOURCE__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::String* E72BDBB74FF9E4A2, ::System::Diagnostics::SourceLevels F93AC8C00C9BE408)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Diagnostics::SourceLevels))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_TRACESOURCE__CTOR_OFFSET))(this, E72BDBB74FF9E4A2, F93AC8C00C9BE408);
		}

		::System::Void TraceData(::System::Diagnostics::TraceEventType B17296B5C88A8355, ::System::Int32 F91819856C862CCF, ::Il2CppArray<::System::Object*>* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::System::Diagnostics::TraceEventType, ::System::Int32, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_TRACESOURCE_TRACEDATA_OFFSET))(this, B17296B5C88A8355, F91819856C862CCF, AB86B43DFE29D347);
		}

		static ::System::Void _pruneCachedTraceSources()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_TRACESOURCE__PRUNECACHEDTRACESOURCES_OFFSET))();
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_TRACESOURCE_INITIALIZE_OFFSET))(this);
		}

		::System::Void Close()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_TRACESOURCE_CLOSE_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_TRACESOURCE_GET_NAME_OFFSET))(this);
		}

		::System::Void Flush()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_TRACESOURCE_FLUSH_OFFSET))(this);
		}

		::System::Void NoConfigInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_TRACESOURCE_NOCONFIGINIT_OFFSET))(this);
		}

		::System::Diagnostics::TraceListenerCollection* get_Listeners()
		{
			return ((::System::Diagnostics::TraceListenerCollection*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_TRACESOURCE_GET_LISTENERS_OFFSET))(this);
		}

		::System::Void TraceData_1(::System::Diagnostics::TraceEventType B17296B5C88A8355, ::System::Int32 F91819856C862CCF, ::System::Object* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::System::Diagnostics::TraceEventType, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_TRACESOURCE_TRACEDATA_1_OFFSET))(this, B17296B5C88A8355, F91819856C862CCF, AB86B43DFE29D347);
		}
	};
}
