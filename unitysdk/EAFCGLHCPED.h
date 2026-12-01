#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define EAFCGLHCPED_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1529A090)
#define EAFCGLHCPED_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define EAFCGLHCPED_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EAFCGLHCPED_GJPOFJFOGID_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define EAFCGLHCPED_JEELLLGJOGD_OFFSET UNITYSDK_OFFSET(0x79A880)
#define EAFCGLHCPED_NNPONMBGDCC_OFFSET UNITYSDK_OFFSET(0x7D2D50)
#define EAFCGLHCPED___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int EAFCGLHCPED_TypeDefinitionIndex = 16428;

struct alignas(4) EAFCGLHCPED
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EAFCGLHCPED_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EAFCGLHCPED___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::EAFCGLHCPED AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::EAFCGLHCPED(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + EAFCGLHCPED_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 JEELLLGJOGD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EAFCGLHCPED_JEELLLGJOGD_OFFSET))(this);
	}

	/*
	::EAFCGLHCPED FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EAFCGLHCPED(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EAFCGLHCPED_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* GJPOFJFOGID()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EAFCGLHCPED_GJPOFJFOGID_OFFSET))(this);
	}

	::System::UInt64 NNPONMBGDCC()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + EAFCGLHCPED_NNPONMBGDCC_OFFSET))(this);
	}
};
