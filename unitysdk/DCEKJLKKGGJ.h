#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define DCEKJLKKGGJ_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DCEKJLKKGGJ_CJEKHBIIEME_OFFSET UNITYSDK_OFFSET(0x7A7F40)
#define DCEKJLKKGGJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DCEKJLKKGGJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DCEKJLKKGGJ_IMLJNKCDLDD_OFFSET UNITYSDK_OFFSET(0x7A26F0)
#define DCEKJLKKGGJ_NBOIGBNMLDE_OFFSET UNITYSDK_OFFSET(0x7AADC0)
#define DCEKJLKKGGJ_OJIJEHHJPFG_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define DCEKJLKKGGJ___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DCEKJLKKGGJ_TypeDefinitionIndex = 14761;

struct alignas(4) DCEKJLKKGGJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCEKJLKKGGJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DCEKJLKKGGJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Single CJEKHBIIEME()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DCEKJLKKGGJ_CJEKHBIIEME_OFFSET))(this);
	}

	::System::Boolean NBOIGBNMLDE(::System::Int32 NGPKCPFNILA, ::System::Single& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Single&))((::PBYTE)hIl2Cpp + DCEKJLKKGGJ_NBOIGBNMLDE_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::DCEKJLKKGGJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DCEKJLKKGGJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DCEKJLKKGGJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* OJIJEHHJPFG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCEKJLKKGGJ_OJIJEHHJPFG_OFFSET))(this);
	}

	::System::Int32 IMLJNKCDLDD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DCEKJLKKGGJ_IMLJNKCDLDD_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DCEKJLKKGGJ_BHPEICEOEGE_OFFSET))(this);
	}
};
