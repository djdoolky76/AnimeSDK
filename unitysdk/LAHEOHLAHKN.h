#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define LAHEOHLAHKN_ACIMNIHANLN_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define LAHEOHLAHKN_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17C465F0)
#define LAHEOHLAHKN_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define LAHEOHLAHKN_BIIIEHNLJJN_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define LAHEOHLAHKN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define LAHEOHLAHKN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LAHEOHLAHKN_JONMICJOGHF_OFFSET UNITYSDK_OFFSET(0x79B490)
#define LAHEOHLAHKN_LNNDDKBLMGP_OFFSET UNITYSDK_OFFSET(0x79B640)
#define LAHEOHLAHKN_MAFDMMDGNCP_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define LAHEOHLAHKN_OPPBFPOMOEJ_OFFSET UNITYSDK_OFFSET(0x79B690)
#define LAHEOHLAHKN___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int LAHEOHLAHKN_TypeDefinitionIndex = 11442;

struct alignas(4) LAHEOHLAHKN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LAHEOHLAHKN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LAHEOHLAHKN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* BIIIEHNLJJN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LAHEOHLAHKN_BIIIEHNLJJN_OFFSET))(this);
	}

	::System::Int32 JONMICJOGHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LAHEOHLAHKN_JONMICJOGHF_OFFSET))(this);
	}

	::System::Int32 LNNDDKBLMGP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LAHEOHLAHKN_LNNDDKBLMGP_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LAHEOHLAHKN_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* MAFDMMDGNCP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LAHEOHLAHKN_MAFDMMDGNCP_OFFSET))(this);
	}

	::System::Boolean OPPBFPOMOEJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LAHEOHLAHKN_OPPBFPOMOEJ_OFFSET))(this);
	}

	::System::String* ACIMNIHANLN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LAHEOHLAHKN_ACIMNIHANLN_OFFSET))(this);
	}

	/*
	::LAHEOHLAHKN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LAHEOHLAHKN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LAHEOHLAHKN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::LAHEOHLAHKN AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::LAHEOHLAHKN(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + LAHEOHLAHKN_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
