#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define BBILHEDDFNH_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define BBILHEDDFNH_FBKPPPPOEEF_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define BBILHEDDFNH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define BBILHEDDFNH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BBILHEDDFNH_GPMKFLJKGFM_OFFSET UNITYSDK_OFFSET(0x79B490)
#define BBILHEDDFNH_KCNAELDCDPP_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define BBILHEDDFNH_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define BBILHEDDFNH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int BBILHEDDFNH_TypeDefinitionIndex = 14695;

struct alignas(4) BBILHEDDFNH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BBILHEDDFNH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BBILHEDDFNH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::BBILHEDDFNH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BBILHEDDFNH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BBILHEDDFNH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 KCNAELDCDPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BBILHEDDFNH_KCNAELDCDPP_OFFSET))(this);
	}

	::System::String* FBKPPPPOEEF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BBILHEDDFNH_FBKPPPPOEEF_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BBILHEDDFNH_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BBILHEDDFNH_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 GPMKFLJKGFM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BBILHEDDFNH_GPMKFLJKGFM_OFFSET))(this);
	}
};
