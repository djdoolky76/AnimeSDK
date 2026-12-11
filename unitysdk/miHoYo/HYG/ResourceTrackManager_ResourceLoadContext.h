#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Diagnostics { class StackTrace; }

#define MIHOYO_HYG_RESOURCETRACKMANAGER_RESOURCELOADCONTEXT_GET_CSHARPSTACKTRACE_OFFSET UNITYSDK_OFFSET(0x7EE6210)
#define MIHOYO_HYG_RESOURCETRACKMANAGER_RESOURCELOADCONTEXT_GET_LUASTACKTRACE_OFFSET UNITYSDK_OFFSET(0x7EE6230)
#define MIHOYO_HYG_RESOURCETRACKMANAGER_RESOURCELOADCONTEXT_GET_REQUESTTIME_OFFSET UNITYSDK_OFFSET(0x7EE6250)
#define MIHOYO_HYG_RESOURCETRACKMANAGER_RESOURCELOADCONTEXT_SET_CSHARPSTACKTRACE_OFFSET UNITYSDK_OFFSET(0x7EE6220)
#define MIHOYO_HYG_RESOURCETRACKMANAGER_RESOURCELOADCONTEXT_SET_LUASTACKTRACE_OFFSET UNITYSDK_OFFSET(0x7EE6240)
#define MIHOYO_HYG_RESOURCETRACKMANAGER_RESOURCELOADCONTEXT_SET_REQUESTTIME_OFFSET UNITYSDK_OFFSET(0x7EE6260)
#define MIHOYO_HYG_RESOURCETRACKMANAGER_RESOURCELOADCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x7EE6270)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ResourceTrackManager_ResourceLoadContext_TypeDefinitionIndex = 39627;

	class ResourceTrackManager_ResourceLoadContext : public ::System::Object
	{
	public:
		::System::Diagnostics::StackTrace* _CSharpStackTrace_k__BackingField; // 0x10
		::System::String* _LuaStackTrace_k__BackingField; // 0x18
		::System::DateTime _RequestTime_k__BackingField; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCETRACKMANAGER_RESOURCELOADCONTEXT__CTOR_OFFSET))(this);
		}

		::System::Diagnostics::StackTrace* get_CSharpStackTrace()
		{
			return ((::System::Diagnostics::StackTrace*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCETRACKMANAGER_RESOURCELOADCONTEXT_GET_CSHARPSTACKTRACE_OFFSET))(this);
		}

		::System::Void set_CSharpStackTrace(::System::Diagnostics::StackTrace* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Diagnostics::StackTrace*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCETRACKMANAGER_RESOURCELOADCONTEXT_SET_CSHARPSTACKTRACE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_LuaStackTrace()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCETRACKMANAGER_RESOURCELOADCONTEXT_GET_LUASTACKTRACE_OFFSET))(this);
		}

		::System::Void set_LuaStackTrace(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCETRACKMANAGER_RESOURCELOADCONTEXT_SET_LUASTACKTRACE_OFFSET))(this, E195662459BB85EA);
		}

		::System::DateTime get_RequestTime()
		{
			return ((::System::DateTime(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCETRACKMANAGER_RESOURCELOADCONTEXT_GET_REQUESTTIME_OFFSET))(this);
		}

		::System::Void set_RequestTime(::System::DateTime E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::DateTime))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCETRACKMANAGER_RESOURCELOADCONTEXT_SET_REQUESTTIME_OFFSET))(this, E195662459BB85EA);
		}
	};
}
