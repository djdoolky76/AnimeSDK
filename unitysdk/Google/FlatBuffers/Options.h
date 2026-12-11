#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define GOOGLE_FLATBUFFERS_OPTIONS_GET_ALIGNMENTCHECK_OFFSET UNITYSDK_OFFSET(0xD9A5AF0)
#define GOOGLE_FLATBUFFERS_OPTIONS_GET_MAXDEPTH_OFFSET UNITYSDK_OFFSET(0xD9A5AE0)
#define GOOGLE_FLATBUFFERS_OPTIONS_GET_MAXTABLES_OFFSET UNITYSDK_OFFSET(0xD9A5B20)
#define GOOGLE_FLATBUFFERS_OPTIONS_GET_STRINGENDCHECK_OFFSET UNITYSDK_OFFSET(0xD9A5A90)
#define GOOGLE_FLATBUFFERS_OPTIONS_SET_ALIGNMENTCHECK_OFFSET UNITYSDK_OFFSET(0xD9A5AA0)
#define GOOGLE_FLATBUFFERS_OPTIONS_SET_MAXDEPTH_OFFSET UNITYSDK_OFFSET(0xD9A5AC0)
#define GOOGLE_FLATBUFFERS_OPTIONS_SET_MAXTABLES_OFFSET UNITYSDK_OFFSET(0xD9A5AB0)
#define GOOGLE_FLATBUFFERS_OPTIONS_SET_STRINGENDCHECK_OFFSET UNITYSDK_OFFSET(0xD9A5AD0)
#define GOOGLE_FLATBUFFERS_OPTIONS__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD9A5B30)
#define GOOGLE_FLATBUFFERS_OPTIONS__CTOR_OFFSET UNITYSDK_OFFSET(0xD9A5B00)

namespace Google::FlatBuffers
{
	inline static constexpr unsigned int Options_TypeDefinitionIndex = 60735;

	class Options : public ::System::Object
	{
	public:
		// static const ::System::Int32 DEFAULT_MAX_DEPTH = 0x40; // 0x0
		// static const ::System::Int32 DEFAULT_MAX_TABLES = 0xF4240; // 0x0
		::System::Int32 max_tables; // 0x10
		::System::Boolean string_end_check; // 0x14
		::System::Boolean alignment_check; // 0x15
		::System::Byte _padding0[0x2];
		::System::Int32 max_depth; // 0x18

		::System::Void _ctor(::System::Int32 B30C745A59497340, ::System::Int32 ABB9E6E57E40354D, ::System::Boolean E2525A6DA59A7F7F, ::System::Boolean E1A6025FFC244B86)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_OPTIONS__CTOR_OFFSET))(this, B30C745A59497340, ABB9E6E57E40354D, E2525A6DA59A7F7F, E1A6025FFC244B86);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_OPTIONS__CTOR_1_OFFSET))(this);
		}

		::System::Boolean get_stringEndCheck()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_OPTIONS_GET_STRINGENDCHECK_OFFSET))(this);
		}

		::System::Void set_alignmentCheck(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_OPTIONS_SET_ALIGNMENTCHECK_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_maxTables(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_OPTIONS_SET_MAXTABLES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_maxDepth(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_OPTIONS_SET_MAXDEPTH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_stringEndCheck(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_OPTIONS_SET_STRINGENDCHECK_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_maxDepth()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_OPTIONS_GET_MAXDEPTH_OFFSET))(this);
		}

		::System::Boolean get_alignmentCheck()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_OPTIONS_GET_ALIGNMENTCHECK_OFFSET))(this);
		}

		::System::Int32 get_maxTables()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_OPTIONS_GET_MAXTABLES_OFFSET))(this);
		}
	};
}
