#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define BCJFHDBKAOG_AGNLBDHOCMO_OFFSET UNITYSDK_OFFSET(0x79A880)
#define BCJFHDBKAOG_ALCAJBKKJKJ_OFFSET UNITYSDK_OFFSET(0x7A9030)
#define BCJFHDBKAOG_DLCKPDBCMLO_OFFSET UNITYSDK_OFFSET(0x7D7540)
#define BCJFHDBKAOG_EHJGKICLABG_OFFSET UNITYSDK_OFFSET(0x79F610)
#define BCJFHDBKAOG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define BCJFHDBKAOG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BCJFHDBKAOG_JANDCEFIPMF_1_OFFSET UNITYSDK_OFFSET(0x185EF880)
#define BCJFHDBKAOG_JANDCEFIPMF_OFFSET UNITYSDK_OFFSET(0x185EF630)
#define BCJFHDBKAOG_KLLKNNLDDFH_OFFSET UNITYSDK_OFFSET(0x79FEC0)
#define BCJFHDBKAOG_KMIPMGEIFFI_OFFSET UNITYSDK_OFFSET(0x7AA9D0)
#define BCJFHDBKAOG_OOKEEBOKIJF_OFFSET UNITYSDK_OFFSET(0x79C6C0)
#define BCJFHDBKAOG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int BCJFHDBKAOG_TypeDefinitionIndex = 12469;

struct alignas(4) BCJFHDBKAOG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCJFHDBKAOG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BCJFHDBKAOG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::BCJFHDBKAOG JANDCEFIPMF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::BCJFHDBKAOG CCPFNEJPEPE)
	{
		return ((::BCJFHDBKAOG(*)(::FlatBuffers::ByteBuffer*, ::BCJFHDBKAOG))((::PBYTE)hIl2Cpp + BCJFHDBKAOG_JANDCEFIPMF_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 OOKEEBOKIJF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BCJFHDBKAOG_OOKEEBOKIJF_OFFSET))(this);
	}

	::System::String* ALCAJBKKJKJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCJFHDBKAOG_ALCAJBKKJKJ_OFFSET))(this);
	}

	::System::Int32 DLCKPDBCMLO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BCJFHDBKAOG_DLCKPDBCMLO_OFFSET))(this);
	}

	::System::String* KLLKNNLDDFH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCJFHDBKAOG_KLLKNNLDDFH_OFFSET))(this);
	}

	::System::Int32 AGNLBDHOCMO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BCJFHDBKAOG_AGNLBDHOCMO_OFFSET))(this);
	}

	/*
	static ::BCJFHDBKAOG JANDCEFIPMF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BCJFHDBKAOG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BCJFHDBKAOG_JANDCEFIPMF_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean KMIPMGEIFFI(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + BCJFHDBKAOG_KMIPMGEIFFI_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::BCJFHDBKAOG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BCJFHDBKAOG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BCJFHDBKAOG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 EHJGKICLABG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BCJFHDBKAOG_EHJGKICLABG_OFFSET))(this);
	}
};
