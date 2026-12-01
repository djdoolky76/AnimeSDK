#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define OCEAHADPBHA_ADLFEAEDIIB_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define OCEAHADPBHA_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1808EFB0)
#define OCEAHADPBHA_ENHMIMEMNFK_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define OCEAHADPBHA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define OCEAHADPBHA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OCEAHADPBHA_OOKEEBOKIJF_OFFSET UNITYSDK_OFFSET(0x79A880)
#define OCEAHADPBHA_PBNLNLFPBHJ_OFFSET UNITYSDK_OFFSET(0x79C250)
#define OCEAHADPBHA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int OCEAHADPBHA_TypeDefinitionIndex = 15778;

struct alignas(4) OCEAHADPBHA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OCEAHADPBHA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OCEAHADPBHA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ADLFEAEDIIB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OCEAHADPBHA_ADLFEAEDIIB_OFFSET))(this);
	}

	/*
	static ::OCEAHADPBHA AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::OCEAHADPBHA(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + OCEAHADPBHA_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 PBNLNLFPBHJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OCEAHADPBHA_PBNLNLFPBHJ_OFFSET))(this);
	}

	/*
	::OCEAHADPBHA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OCEAHADPBHA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OCEAHADPBHA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ENHMIMEMNFK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OCEAHADPBHA_ENHMIMEMNFK_OFFSET))(this);
	}

	::System::Int32 OOKEEBOKIJF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OCEAHADPBHA_OOKEEBOKIJF_OFFSET))(this);
	}
};
