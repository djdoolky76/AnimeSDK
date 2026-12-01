#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/FrameTiming.h"

namespace NapFire::Diagnostics { class PerformanceResources; }
namespace NapFire::Diagnostics { class PerformanceSnapshot; }
namespace NapFire::Diagnostics { class PerformanceTracker; }
namespace NapFire::Diagnostics { class PerformanceWindow; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NAPFIRE_DIAGNOSTICS_PERFORMANCEHELPER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1D72DF30)
#define NAPFIRE_DIAGNOSTICS_PERFORMANCEHELPER_GET_ACTIVE_OFFSET UNITYSDK_OFFSET(0x1D72B450)
#define NAPFIRE_DIAGNOSTICS_PERFORMANCEHELPER_GET_ISCAPTURING_OFFSET UNITYSDK_OFFSET(0x1D72B3F0)
#define NAPFIRE_DIAGNOSTICS_PERFORMANCEHELPER_GET_SESSIONVERSION_OFFSET UNITYSDK_OFFSET(0x1D72B330)
#define NAPFIRE_DIAGNOSTICS_PERFORMANCEHELPER_POLL_OFFSET UNITYSDK_OFFSET(0x1D72C1C0)
#define NAPFIRE_DIAGNOSTICS_PERFORMANCEHELPER_REGISTER_OFFSET UNITYSDK_OFFSET(0x1D72B770)
#define NAPFIRE_DIAGNOSTICS_PERFORMANCEHELPER_RESETSTATICS_OFFSET UNITYSDK_OFFSET(0x1D72B460)
#define NAPFIRE_DIAGNOSTICS_PERFORMANCEHELPER_SETACTIVE_OFFSET UNITYSDK_OFFSET(0x1D72BAE0)
#define NAPFIRE_DIAGNOSTICS_PERFORMANCEHELPER_SET_SESSIONVERSION_OFFSET UNITYSDK_OFFSET(0x1D72B390)
#define NAPFIRE_DIAGNOSTICS_PERFORMANCEHELPER_SNAPSHOT_OFFSET UNITYSDK_OFFSET(0x1D72C930)
#define NAPFIRE_DIAGNOSTICS_PERFORMANCEHELPER_UNREGISTER_OFFSET UNITYSDK_OFFSET(0x1D72BA50)
#define NAPFIRE_DIAGNOSTICS_PERFORMANCEHELPER__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D72E000)
#define NAPFIRE_DIAGNOSTICS_PERFORMANCEHELPER__CTOR_OFFSET UNITYSDK_OFFSET(0x1D72DF60)

namespace NapFire::Diagnostics
{
	inline static constexpr unsigned int PerformanceHelper_TypeDefinitionIndex = 18187;

	class PerformanceHelper : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::List_1<::NapFire::Diagnostics::PerformanceTracker*>** StaticGet_Sources()
		{
			return (::System::Collections::Generic::List_1<::NapFire::Diagnostics::PerformanceTracker*>**)Il2CppClass::FromTypeDefinitionIndex(PerformanceHelper_TypeDefinitionIndex)->GetStaticField(0x7B00);
		}
		static ::Il2CppArray<::UnityEngine::FrameTiming>** StaticGet_FrameTimings()
		{
			return (::Il2CppArray<::UnityEngine::FrameTiming>**)Il2CppClass::FromTypeDefinitionIndex(PerformanceHelper_TypeDefinitionIndex)->GetStaticField(0x7B08);
		}
		static ::NapFire::Diagnostics::PerformanceWindow** StaticGet_FrameIntervals()
		{
			return (::NapFire::Diagnostics::PerformanceWindow**)Il2CppClass::FromTypeDefinitionIndex(PerformanceHelper_TypeDefinitionIndex)->GetStaticField(0x7B10);
		}
		static ::System::UInt64* StaticGet_lastFrameTimestamp()
		{
			return (::System::UInt64*)Il2CppClass::FromTypeDefinitionIndex(PerformanceHelper_TypeDefinitionIndex)->GetStaticField(0x3F00);
		}
		static ::System::Double* StaticGet_frameCpu()
		{
			return (::System::Double*)Il2CppClass::FromTypeDefinitionIndex(PerformanceHelper_TypeDefinitionIndex)->GetStaticField(0x3F08);
		}
		static ::System::Double* StaticGet_frameGpu()
		{
			return (::System::Double*)Il2CppClass::FromTypeDefinitionIndex(PerformanceHelper_TypeDefinitionIndex)->GetStaticField(0x3F10);
		}
		static ::System::Int32* StaticGet_lastPollFrame()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PerformanceHelper_TypeDefinitionIndex)->GetStaticField(0x3F18);
		}
		static ::System::Int32* StaticGet_consumers()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PerformanceHelper_TypeDefinitionIndex)->GetStaticField(0x3F1C);
		}
		static ::System::Double* StaticGet_lastFrameTimingTime()
		{
			return (::System::Double*)Il2CppClass::FromTypeDefinitionIndex(PerformanceHelper_TypeDefinitionIndex)->GetStaticField(0x3F20);
		}
		static ::System::Int32* StaticGet__SessionVersion_k__BackingField()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PerformanceHelper_TypeDefinitionIndex)->GetStaticField(0x3F28);
		}
		::System::Int32 sessionVersion; // 0x10
		::System::Boolean active; // 0x14
		::System::Boolean disposed; // 0x15

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PERFORMANCEHELPER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PERFORMANCEHELPER__CCTOR_OFFSET))();
		}

		static ::System::Int32 get_SessionVersion()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PERFORMANCEHELPER_GET_SESSIONVERSION_OFFSET))();
		}

		static ::System::Void set_SessionVersion(::System::Int32 value)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PERFORMANCEHELPER_SET_SESSIONVERSION_OFFSET))(value);
		}

		static ::System::Boolean get_IsCapturing()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PERFORMANCEHELPER_GET_ISCAPTURING_OFFSET))();
		}

		::System::Boolean get_Active()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PERFORMANCEHELPER_GET_ACTIVE_OFFSET))(this);
		}

		static ::System::Void ResetStatics()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PERFORMANCEHELPER_RESETSTATICS_OFFSET))();
		}

		static ::NapFire::Diagnostics::PerformanceTracker* Register(::System::String* group, ::System::String* name, ::System::Action_1<::NapFire::Diagnostics::PerformanceResources*>* resources)
		{
			return ((::NapFire::Diagnostics::PerformanceTracker*(*)(::System::String*, ::System::String*, ::System::Action_1<::NapFire::Diagnostics::PerformanceResources*>*))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PERFORMANCEHELPER_REGISTER_OFFSET))(group, name, resources);
		}

		static ::System::Void Unregister(::NapFire::Diagnostics::PerformanceTracker* tracker)
		{
			return ((::System::Void(*)(::NapFire::Diagnostics::PerformanceTracker*))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PERFORMANCEHELPER_UNREGISTER_OFFSET))(tracker);
		}

		::System::Void SetActive(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PERFORMANCEHELPER_SETACTIVE_OFFSET))(this, value);
		}

		::System::Void Poll()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PERFORMANCEHELPER_POLL_OFFSET))(this);
		}

		::NapFire::Diagnostics::PerformanceSnapshot* Snapshot(::System::String* group)
		{
			return ((::NapFire::Diagnostics::PerformanceSnapshot*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PERFORMANCEHELPER_SNAPSHOT_OFFSET))(this, group);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PERFORMANCEHELPER_DISPOSE_OFFSET))(this);
		}
	};
}
