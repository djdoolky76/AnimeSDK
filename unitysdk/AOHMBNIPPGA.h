#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define AOHMBNIPPGA_AEFDHFPOOIJ_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define AOHMBNIPPGA_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x174D2C50)
#define AOHMBNIPPGA_CABNMOKGDOG_OFFSET UNITYSDK_OFFSET(0x79A880)
#define AOHMBNIPPGA_CAJONADOPOF_OFFSET UNITYSDK_OFFSET(0x7A0650)
#define AOHMBNIPPGA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define AOHMBNIPPGA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AOHMBNIPPGA_HLKABPKOHCE_OFFSET UNITYSDK_OFFSET(0x79F390)
#define AOHMBNIPPGA_JHDOFEFHFPC_OFFSET UNITYSDK_OFFSET(0x7A06B0)
#define AOHMBNIPPGA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int AOHMBNIPPGA_TypeDefinitionIndex = 14942;

struct alignas(4) AOHMBNIPPGA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOHMBNIPPGA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AOHMBNIPPGA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 CABNMOKGDOG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AOHMBNIPPGA_CABNMOKGDOG_OFFSET))(this);
	}

	::System::Int32 CAJONADOPOF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AOHMBNIPPGA_CAJONADOPOF_OFFSET))(this);
	}

	/*
	::AOHMBNIPPGA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AOHMBNIPPGA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AOHMBNIPPGA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 AEFDHFPOOIJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AOHMBNIPPGA_AEFDHFPOOIJ_OFFSET))(this);
	}

	/*
	static ::AOHMBNIPPGA AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::AOHMBNIPPGA(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + AOHMBNIPPGA_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Boolean JHDOFEFHFPC(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + AOHMBNIPPGA_JHDOFEFHFPC_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* HLKABPKOHCE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOHMBNIPPGA_HLKABPKOHCE_OFFSET))(this);
	}
};
