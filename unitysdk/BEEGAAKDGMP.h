#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define BEEGAAKDGMP_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x19016A60)
#define BEEGAAKDGMP_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define BEEGAAKDGMP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define BEEGAAKDGMP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BEEGAAKDGMP_MKNGJELJEON_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define BEEGAAKDGMP___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int BEEGAAKDGMP_TypeDefinitionIndex = 14464;

struct alignas(4) BEEGAAKDGMP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEGAAKDGMP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BEEGAAKDGMP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::BEEGAAKDGMP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BEEGAAKDGMP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BEEGAAKDGMP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 MKNGJELJEON()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEGAAKDGMP_MKNGJELJEON_OFFSET))(this);
	}

	/*
	static ::BEEGAAKDGMP AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::BEEGAAKDGMP(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + BEEGAAKDGMP_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEGAAKDGMP_BHPEICEOEGE_OFFSET))(this);
	}
};
