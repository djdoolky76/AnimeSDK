#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define JILHKDIEBBN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define JILHKDIEBBN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JILHKDIEBBN_HBGEKDKKGLB_OFFSET UNITYSDK_OFFSET(0x7A1F80)
#define JILHKDIEBBN_HICNAJGLAPG_OFFSET UNITYSDK_OFFSET(0x7A8E00)
#define JILHKDIEBBN_JNJMKMEJCBL_OFFSET UNITYSDK_OFFSET(0x796130)
#define JILHKDIEBBN_KDCIBLODENC_OFFSET UNITYSDK_OFFSET(0x79A880)
#define JILHKDIEBBN_KKOBIOCBMOL_OFFSET UNITYSDK_OFFSET(0x7A80C0)
#define JILHKDIEBBN_OMIPHLPKBJI_OFFSET UNITYSDK_OFFSET(0x79C1F0)
#define JILHKDIEBBN___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JILHKDIEBBN_TypeDefinitionIndex = 13574;

struct alignas(4) JILHKDIEBBN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JILHKDIEBBN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JILHKDIEBBN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::JILHKDIEBBN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JILHKDIEBBN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JILHKDIEBBN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean KKOBIOCBMOL(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + JILHKDIEBBN_KKOBIOCBMOL_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 OMIPHLPKBJI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JILHKDIEBBN_OMIPHLPKBJI_OFFSET))(this);
	}

	::System::Boolean HICNAJGLAPG(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + JILHKDIEBBN_HICNAJGLAPG_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 KDCIBLODENC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JILHKDIEBBN_KDCIBLODENC_OFFSET))(this);
	}

	::System::Int32 JNJMKMEJCBL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JILHKDIEBBN_JNJMKMEJCBL_OFFSET))(this);
	}

	::System::Int32 HBGEKDKKGLB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JILHKDIEBBN_HBGEKDKKGLB_OFFSET))(this);
	}
};
