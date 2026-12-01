#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define PDKPFBELPFA_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x180A0B30)
#define PDKPFBELPFA_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define PDKPFBELPFA_FFNCPADMMLI_OFFSET UNITYSDK_OFFSET(0x79C250)
#define PDKPFBELPFA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PDKPFBELPFA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PDKPFBELPFA_HDBDPOJPCAG_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define PDKPFBELPFA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PDKPFBELPFA_TypeDefinitionIndex = 17859;

struct alignas(4) PDKPFBELPFA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PDKPFBELPFA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PDKPFBELPFA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::PDKPFBELPFA AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::PDKPFBELPFA(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + PDKPFBELPFA_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PDKPFBELPFA_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 FFNCPADMMLI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PDKPFBELPFA_FFNCPADMMLI_OFFSET))(this);
	}

	::System::String* HDBDPOJPCAG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PDKPFBELPFA_HDBDPOJPCAG_OFFSET))(this);
	}

	/*
	::PDKPFBELPFA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PDKPFBELPFA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PDKPFBELPFA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
