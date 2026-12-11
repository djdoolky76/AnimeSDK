#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define UNITY_PROFILING_PROFILERCATEGORY_GET_ANY_OFFSET UNITYSDK_OFFSET(0x150265D0)
#define UNITY_PROFILING_PROFILERCATEGORY_GET_INTERNAL_OFFSET UNITYSDK_OFFSET(0x15026800)
#define UNITY_PROFILING_PROFILERCATEGORY_GET_MEMORY_OFFSET UNITYSDK_OFFSET(0x150267F0)
#define UNITY_PROFILING_PROFILERCATEGORY_GET_NAME_OFFSET UNITYSDK_OFFSET(0x150265E0)
#define UNITY_PROFILING_PROFILERCATEGORY_GET_RENDER_OFFSET UNITYSDK_OFFSET(0x15026810)
#define UNITY_PROFILING_PROFILERCATEGORY_GET_SCRIPTS_OFFSET UNITYSDK_OFFSET(0x15026570)
#define UNITY_PROFILING_PROFILERCATEGORY_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x15026590)
#define UNITY_PROFILING_PROFILERCATEGORY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x150267E0)
#define UNITY_PROFILING_PROFILERCATEGORY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x150265A0)
#define UNITY_PROFILING_PROFILERCATEGORY__CTOR_OFFSET UNITYSDK_OFFSET(0x15026580)

namespace Unity::Profiling
{
	inline static constexpr unsigned int ProfilerCategory_TypeDefinitionIndex = 51926;

	struct alignas(4) ProfilerCategory
	{
		::System::UInt16 m_CategoryId; // 0x10

		::System::Void _ctor(::System::UInt16 AF949F9195C8A1B0)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt16))((::PBYTE)hIl2Cpp + UNITY_PROFILING_PROFILERCATEGORY__CTOR_OFFSET))(this, AF949F9195C8A1B0);
		}

		::System::Void _ctor_1(::System::String* F12BC7EEEF0D38C8)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITY_PROFILING_PROFILERCATEGORY__CTOR_1_OFFSET))(this, F12BC7EEEF0D38C8);
		}

		/*
		static ::Unity::Profiling::ProfilerCategory get_Scripts()
		{
			return ((::Unity::Profiling::ProfilerCategory(*)())((::PBYTE)hIl2Cpp + UNITY_PROFILING_PROFILERCATEGORY_GET_SCRIPTS_OFFSET))();
		}
		*/

		/*
		static ::System::UInt16 op_Implicit(::Unity::Profiling::ProfilerCategory AF949F9195C8A1B0)
		{
			return ((::System::UInt16(*)(::Unity::Profiling::ProfilerCategory))((::PBYTE)hIl2Cpp + UNITY_PROFILING_PROFILERCATEGORY_OP_IMPLICIT_OFFSET))(AF949F9195C8A1B0);
		}
		*/

		/*
		static ::Unity::Profiling::ProfilerCategory get_Any()
		{
			return ((::Unity::Profiling::ProfilerCategory(*)())((::PBYTE)hIl2Cpp + UNITY_PROFILING_PROFILERCATEGORY_GET_ANY_OFFSET))();
		}
		*/

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROFILING_PROFILERCATEGORY_GET_NAME_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROFILING_PROFILERCATEGORY_TOSTRING_OFFSET))(this);
		}

		/*
		static ::Unity::Profiling::ProfilerCategory get_Memory()
		{
			return ((::Unity::Profiling::ProfilerCategory(*)())((::PBYTE)hIl2Cpp + UNITY_PROFILING_PROFILERCATEGORY_GET_MEMORY_OFFSET))();
		}
		*/

		/*
		static ::Unity::Profiling::ProfilerCategory get_Internal()
		{
			return ((::Unity::Profiling::ProfilerCategory(*)())((::PBYTE)hIl2Cpp + UNITY_PROFILING_PROFILERCATEGORY_GET_INTERNAL_OFFSET))();
		}
		*/

		/*
		static ::Unity::Profiling::ProfilerCategory get_Render()
		{
			return ((::Unity::Profiling::ProfilerCategory(*)())((::PBYTE)hIl2Cpp + UNITY_PROFILING_PROFILERCATEGORY_GET_RENDER_OFFSET))();
		}
		*/
	};
}
