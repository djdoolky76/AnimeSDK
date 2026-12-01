#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define IOPNKKGGGBG_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1455ED40)
#define IOPNKKGGGBG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define IOPNKKGGGBG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IOPNKKGGGBG_GNPOGDBEPLD_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define IOPNKKGGGBG_HMDEJPBEHFP_OFFSET UNITYSDK_OFFSET(0x79A880)
#define IOPNKKGGGBG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int IOPNKKGGGBG_TypeDefinitionIndex = 10054;

struct alignas(4) IOPNKKGGGBG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IOPNKKGGGBG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IOPNKKGGGBG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::IOPNKKGGGBG AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::IOPNKKGGGBG(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + IOPNKKGGGBG_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::IOPNKKGGGBG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IOPNKKGGGBG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IOPNKKGGGBG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 GNPOGDBEPLD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IOPNKKGGGBG_GNPOGDBEPLD_OFFSET))(this);
	}

	::System::Int32 HMDEJPBEHFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IOPNKKGGGBG_HMDEJPBEHFP_OFFSET))(this);
	}
};
