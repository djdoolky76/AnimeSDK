#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define OLLJDFMLNNG_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1E7BDDF0)
#define OLLJDFMLNNG_CCNOGODNBAG_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define OLLJDFMLNNG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define OLLJDFMLNNG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OLLJDFMLNNG_HINJHICLCMH_OFFSET UNITYSDK_OFFSET(0x79F390)
#define OLLJDFMLNNG_HMCPEECBBEK_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define OLLJDFMLNNG_JMAFLILMMOC_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define OLLJDFMLNNG_MGJLJIDCFPB_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define OLLJDFMLNNG_NDONPBKHGNN_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define OLLJDFMLNNG_OCBCGKCHONN_OFFSET UNITYSDK_OFFSET(0x79A880)
#define OLLJDFMLNNG_OGBCOEPHNCJ_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define OLLJDFMLNNG_OONFMMOMAFD_OFFSET UNITYSDK_OFFSET(0x79E5D0)
#define OLLJDFMLNNG_OPCIBHBMDDN_OFFSET UNITYSDK_OFFSET(0x79F910)
#define OLLJDFMLNNG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int OLLJDFMLNNG_TypeDefinitionIndex = 15921;

struct alignas(4) OLLJDFMLNNG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLLJDFMLNNG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OLLJDFMLNNG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* NDONPBKHGNN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLLJDFMLNNG_NDONPBKHGNN_OFFSET))(this);
	}

	::System::String* MGJLJIDCFPB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLLJDFMLNNG_MGJLJIDCFPB_OFFSET))(this);
	}

	::System::String* OPCIBHBMDDN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLLJDFMLNNG_OPCIBHBMDDN_OFFSET))(this);
	}

	::System::String* OONFMMOMAFD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLLJDFMLNNG_OONFMMOMAFD_OFFSET))(this);
	}

	::System::Int32 OCBCGKCHONN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OLLJDFMLNNG_OCBCGKCHONN_OFFSET))(this);
	}

	/*
	::OLLJDFMLNNG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OLLJDFMLNNG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OLLJDFMLNNG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* HINJHICLCMH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLLJDFMLNNG_HINJHICLCMH_OFFSET))(this);
	}

	::System::String* CCNOGODNBAG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLLJDFMLNNG_CCNOGODNBAG_OFFSET))(this);
	}

	::System::String* JMAFLILMMOC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLLJDFMLNNG_JMAFLILMMOC_OFFSET))(this);
	}

	/*
	static ::OLLJDFMLNNG AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::OLLJDFMLNNG(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + OLLJDFMLNNG_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* OGBCOEPHNCJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLLJDFMLNNG_OGBCOEPHNCJ_OFFSET))(this);
	}

	::System::Int32 HMCPEECBBEK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OLLJDFMLNNG_HMCPEECBBEK_OFFSET))(this);
	}
};
