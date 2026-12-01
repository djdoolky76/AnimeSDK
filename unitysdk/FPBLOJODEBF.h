#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define FPBLOJODEBF_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x15896A60)
#define FPBLOJODEBF_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define FPBLOJODEBF_CCDDKJMHHHK_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define FPBLOJODEBF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define FPBLOJODEBF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FPBLOJODEBF_GNNBPPAPFOG_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define FPBLOJODEBF_INIDFHGMGBI_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define FPBLOJODEBF_LONCJPIFHIJ_OFFSET UNITYSDK_OFFSET(0x79F990)
#define FPBLOJODEBF___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int FPBLOJODEBF_TypeDefinitionIndex = 15856;

struct alignas(4) FPBLOJODEBF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FPBLOJODEBF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FPBLOJODEBF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::FPBLOJODEBF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FPBLOJODEBF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FPBLOJODEBF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* GNNBPPAPFOG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FPBLOJODEBF_GNNBPPAPFOG_OFFSET))(this);
	}

	::System::Int32 INIDFHGMGBI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FPBLOJODEBF_INIDFHGMGBI_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FPBLOJODEBF_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 LONCJPIFHIJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FPBLOJODEBF_LONCJPIFHIJ_OFFSET))(this);
	}

	::System::String* CCDDKJMHHHK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FPBLOJODEBF_CCDDKJMHHHK_OFFSET))(this);
	}

	/*
	static ::FPBLOJODEBF AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::FPBLOJODEBF(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + FPBLOJODEBF_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
