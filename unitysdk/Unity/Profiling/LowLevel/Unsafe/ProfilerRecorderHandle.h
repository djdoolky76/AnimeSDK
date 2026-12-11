#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Profiling/LowLevel/Unsafe/ProfilerRecorderDescription.h"
#include "unitysdk/Unity/Profiling/ProfilerCategory.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"

namespace System { class String; }

#define UNITY_PROFILING_LOWLEVEL_UNSAFE_PROFILERRECORDERHANDLE_GETBYNAME_1_OFFSET UNITYSDK_OFFSET(0x1503D7A0)
#define UNITY_PROFILING_LOWLEVEL_UNSAFE_PROFILERRECORDERHANDLE_GETBYNAME_INJECTED_OFFSET UNITYSDK_OFFSET(0x1503D8D0)
#define UNITY_PROFILING_LOWLEVEL_UNSAFE_PROFILERRECORDERHANDLE_GETBYNAME_OFFSET UNITYSDK_OFFSET(0x1503D930)
#define UNITY_PROFILING_LOWLEVEL_UNSAFE_PROFILERRECORDERHANDLE_GETBYNAME_UNSAFE_INJECTED_OFFSET UNITYSDK_OFFSET(0x1503D8E0)
#define UNITY_PROFILING_LOWLEVEL_UNSAFE_PROFILERRECORDERHANDLE_GETBYNAME_UNSAFE_OFFSET UNITYSDK_OFFSET(0x1503D960)
#define UNITY_PROFILING_LOWLEVEL_UNSAFE_PROFILERRECORDERHANDLE_GETBYNAME__UNMANAGED_INJECTED_OFFSET UNITYSDK_OFFSET(0x1503D920)
#define UNITY_PROFILING_LOWLEVEL_UNSAFE_PROFILERRECORDERHANDLE_GETBYNAME__UNMANAGED_OFFSET UNITYSDK_OFFSET(0x1503D8F0)
#define UNITY_PROFILING_LOWLEVEL_UNSAFE_PROFILERRECORDERHANDLE_GETDESCRIPTIONINTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x1503D990)
#define UNITY_PROFILING_LOWLEVEL_UNSAFE_PROFILERRECORDERHANDLE_GETDESCRIPTIONINTERNAL_OFFSET UNITYSDK_OFFSET(0x1503D880)
#define UNITY_PROFILING_LOWLEVEL_UNSAFE_PROFILERRECORDERHANDLE_GETDESCRIPTION_OFFSET UNITYSDK_OFFSET(0x1503D7D0)
#define UNITY_PROFILING_LOWLEVEL_UNSAFE_PROFILERRECORDERHANDLE_GET_1_OFFSET UNITYSDK_OFFSET(0x15030670)
#define UNITY_PROFILING_LOWLEVEL_UNSAFE_PROFILERRECORDERHANDLE_GET_OFFSET UNITYSDK_OFFSET(0x1503D6F0)
#define UNITY_PROFILING_LOWLEVEL_UNSAFE_PROFILERRECORDERHANDLE_GET_VALID_OFFSET UNITYSDK_OFFSET(0x1503D870)
#define UNITY_PROFILING_LOWLEVEL_UNSAFE_PROFILERRECORDERHANDLE__CTOR_OFFSET UNITYSDK_OFFSET(0x1503D6E0)

namespace Unity::Profiling::LowLevel::Unsafe
{
	inline static constexpr unsigned int ProfilerRecorderHandle_TypeDefinitionIndex = 52086;

	struct alignas(4) ProfilerRecorderHandle
	{
		::System::UInt64 handle; // 0x10

		::System::Void _ctor(::System::UInt64 E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + UNITY_PROFILING_LOWLEVEL_UNSAFE_PROFILERRECORDERHANDLE__CTOR_OFFSET))(this, E60C781D5FF2FD9B);
		}

		/*
		static ::Unity::Profiling::LowLevel::Unsafe::ProfilerRecorderHandle Get(::Unity::Profiling::ProfilerCategory AF949F9195C8A1B0, ::System::String* E5D95525B0DCAB8F)
		{
			return ((::Unity::Profiling::LowLevel::Unsafe::ProfilerRecorderHandle(*)(::Unity::Profiling::ProfilerCategory, ::System::String*))((::PBYTE)hIl2Cpp + UNITY_PROFILING_LOWLEVEL_UNSAFE_PROFILERRECORDERHANDLE_GET_OFFSET))(AF949F9195C8A1B0, E5D95525B0DCAB8F);
		}
		*/

		/*
		static ::Unity::Profiling::LowLevel::Unsafe::ProfilerRecorderDescription GetDescription(::Unity::Profiling::LowLevel::Unsafe::ProfilerRecorderHandle E60C781D5FF2FD9B)
		{
			return ((::Unity::Profiling::LowLevel::Unsafe::ProfilerRecorderDescription(*)(::Unity::Profiling::LowLevel::Unsafe::ProfilerRecorderHandle))((::PBYTE)hIl2Cpp + UNITY_PROFILING_LOWLEVEL_UNSAFE_PROFILERRECORDERHANDLE_GETDESCRIPTION_OFFSET))(E60C781D5FF2FD9B);
		}
		*/

		/*
		static ::System::Void GetByName_Injected(::Unity::Profiling::ProfilerCategory& AF949F9195C8A1B0, ::System::String* E72BDBB74FF9E4A2, ::Unity::Profiling::LowLevel::Unsafe::ProfilerRecorderHandle& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::Unity::Profiling::ProfilerCategory&, ::System::String*, ::Unity::Profiling::LowLevel::Unsafe::ProfilerRecorderHandle&))((::PBYTE)hIl2Cpp + UNITY_PROFILING_LOWLEVEL_UNSAFE_PROFILERRECORDERHANDLE_GETBYNAME_INJECTED_OFFSET))(AF949F9195C8A1B0, E72BDBB74FF9E4A2, B8B007D6F7F41854);
		}
		*/

		/*
		static ::System::Void GetByName_Unsafe_Injected(::Unity::Profiling::ProfilerCategory& AF949F9195C8A1B0, ::PVOID E72BDBB74FF9E4A2, ::System::Int32 A7BEAD59A6B3EB6B, ::Unity::Profiling::LowLevel::Unsafe::ProfilerRecorderHandle& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::Unity::Profiling::ProfilerCategory&, ::PVOID, ::System::Int32, ::Unity::Profiling::LowLevel::Unsafe::ProfilerRecorderHandle&))((::PBYTE)hIl2Cpp + UNITY_PROFILING_LOWLEVEL_UNSAFE_PROFILERRECORDERHANDLE_GETBYNAME_UNSAFE_INJECTED_OFFSET))(AF949F9195C8A1B0, E72BDBB74FF9E4A2, A7BEAD59A6B3EB6B, B8B007D6F7F41854);
		}
		*/

		/*
		static ::Unity::Profiling::LowLevel::Unsafe::ProfilerRecorderHandle GetByName__Unmanaged(::Unity::Profiling::ProfilerCategory AF949F9195C8A1B0, ::PVOID E72BDBB74FF9E4A2, ::System::Int32 A7BEAD59A6B3EB6B)
		{
			return ((::Unity::Profiling::LowLevel::Unsafe::ProfilerRecorderHandle(*)(::Unity::Profiling::ProfilerCategory, ::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITY_PROFILING_LOWLEVEL_UNSAFE_PROFILERRECORDERHANDLE_GETBYNAME__UNMANAGED_OFFSET))(AF949F9195C8A1B0, E72BDBB74FF9E4A2, A7BEAD59A6B3EB6B);
		}
		*/

		/*
		static ::Unity::Profiling::LowLevel::Unsafe::ProfilerRecorderHandle GetByName(::Unity::Profiling::ProfilerCategory AF949F9195C8A1B0, ::PVOID E72BDBB74FF9E4A2, ::System::Int32 A7BEAD59A6B3EB6B)
		{
			return ((::Unity::Profiling::LowLevel::Unsafe::ProfilerRecorderHandle(*)(::Unity::Profiling::ProfilerCategory, ::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITY_PROFILING_LOWLEVEL_UNSAFE_PROFILERRECORDERHANDLE_GETBYNAME_OFFSET))(AF949F9195C8A1B0, E72BDBB74FF9E4A2, A7BEAD59A6B3EB6B);
		}
		*/

		/*
		static ::Unity::Profiling::LowLevel::Unsafe::ProfilerRecorderHandle GetByName_1(::Unity::Profiling::ProfilerCategory AF949F9195C8A1B0, ::System::String* E72BDBB74FF9E4A2)
		{
			return ((::Unity::Profiling::LowLevel::Unsafe::ProfilerRecorderHandle(*)(::Unity::Profiling::ProfilerCategory, ::System::String*))((::PBYTE)hIl2Cpp + UNITY_PROFILING_LOWLEVEL_UNSAFE_PROFILERRECORDERHANDLE_GETBYNAME_1_OFFSET))(AF949F9195C8A1B0, E72BDBB74FF9E4A2);
		}
		*/

		/*
		static ::Unity::Profiling::LowLevel::Unsafe::ProfilerRecorderHandle Get_1(::Unity::Profiling::ProfilerMarker E782DC0FAA5E38E4)
		{
			return ((::Unity::Profiling::LowLevel::Unsafe::ProfilerRecorderHandle(*)(::Unity::Profiling::ProfilerMarker))((::PBYTE)hIl2Cpp + UNITY_PROFILING_LOWLEVEL_UNSAFE_PROFILERRECORDERHANDLE_GET_1_OFFSET))(E782DC0FAA5E38E4);
		}
		*/

		/*
		static ::Unity::Profiling::LowLevel::Unsafe::ProfilerRecorderDescription GetDescriptionInternal(::Unity::Profiling::LowLevel::Unsafe::ProfilerRecorderHandle E60C781D5FF2FD9B)
		{
			return ((::Unity::Profiling::LowLevel::Unsafe::ProfilerRecorderDescription(*)(::Unity::Profiling::LowLevel::Unsafe::ProfilerRecorderHandle))((::PBYTE)hIl2Cpp + UNITY_PROFILING_LOWLEVEL_UNSAFE_PROFILERRECORDERHANDLE_GETDESCRIPTIONINTERNAL_OFFSET))(E60C781D5FF2FD9B);
		}
		*/

		/*
		static ::System::Void GetDescriptionInternal_Injected(::Unity::Profiling::LowLevel::Unsafe::ProfilerRecorderHandle& E60C781D5FF2FD9B, ::Unity::Profiling::LowLevel::Unsafe::ProfilerRecorderDescription& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::Unity::Profiling::LowLevel::Unsafe::ProfilerRecorderHandle&, ::Unity::Profiling::LowLevel::Unsafe::ProfilerRecorderDescription&))((::PBYTE)hIl2Cpp + UNITY_PROFILING_LOWLEVEL_UNSAFE_PROFILERRECORDERHANDLE_GETDESCRIPTIONINTERNAL_INJECTED_OFFSET))(E60C781D5FF2FD9B, B8B007D6F7F41854);
		}
		*/

		/*
		static ::Unity::Profiling::LowLevel::Unsafe::ProfilerRecorderHandle GetByName_Unsafe(::Unity::Profiling::ProfilerCategory AF949F9195C8A1B0, ::PVOID E72BDBB74FF9E4A2, ::System::Int32 A7BEAD59A6B3EB6B)
		{
			return ((::Unity::Profiling::LowLevel::Unsafe::ProfilerRecorderHandle(*)(::Unity::Profiling::ProfilerCategory, ::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITY_PROFILING_LOWLEVEL_UNSAFE_PROFILERRECORDERHANDLE_GETBYNAME_UNSAFE_OFFSET))(AF949F9195C8A1B0, E72BDBB74FF9E4A2, A7BEAD59A6B3EB6B);
		}
		*/

		/*
		static ::System::Void GetByName__Unmanaged_Injected(::Unity::Profiling::ProfilerCategory& AF949F9195C8A1B0, ::PVOID E72BDBB74FF9E4A2, ::System::Int32 A7BEAD59A6B3EB6B, ::Unity::Profiling::LowLevel::Unsafe::ProfilerRecorderHandle& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::Unity::Profiling::ProfilerCategory&, ::PVOID, ::System::Int32, ::Unity::Profiling::LowLevel::Unsafe::ProfilerRecorderHandle&))((::PBYTE)hIl2Cpp + UNITY_PROFILING_LOWLEVEL_UNSAFE_PROFILERRECORDERHANDLE_GETBYNAME__UNMANAGED_INJECTED_OFFSET))(AF949F9195C8A1B0, E72BDBB74FF9E4A2, A7BEAD59A6B3EB6B, B8B007D6F7F41854);
		}
		*/

		::System::Boolean get_Valid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROFILING_LOWLEVEL_UNSAFE_PROFILERRECORDERHANDLE_GET_VALID_OFFSET))(this);
		}
	};
}
