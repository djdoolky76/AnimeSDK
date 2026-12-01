#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define HGKGJNKJPLF_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1494E5C0)
#define HGKGJNKJPLF_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define HGKGJNKJPLF_CBNOJFFDKJM_OFFSET UNITYSDK_OFFSET(0x79C250)
#define HGKGJNKJPLF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define HGKGJNKJPLF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HGKGJNKJPLF_IHKDNCECNIH_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define HGKGJNKJPLF___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int HGKGJNKJPLF_TypeDefinitionIndex = 17109;

struct alignas(4) HGKGJNKJPLF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HGKGJNKJPLF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HGKGJNKJPLF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::HGKGJNKJPLF AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::HGKGJNKJPLF(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + HGKGJNKJPLF_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 CBNOJFFDKJM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HGKGJNKJPLF_CBNOJFFDKJM_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HGKGJNKJPLF_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	::HGKGJNKJPLF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HGKGJNKJPLF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HGKGJNKJPLF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* IHKDNCECNIH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HGKGJNKJPLF_IHKDNCECNIH_OFFSET))(this);
	}
};
