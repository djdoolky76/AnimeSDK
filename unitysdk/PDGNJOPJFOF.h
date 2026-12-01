#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define PDGNJOPJFOF_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x180A08E0)
#define PDGNJOPJFOF_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define PDGNJOPJFOF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PDGNJOPJFOF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PDGNJOPJFOF_JPAGAJCIOCP_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define PDGNJOPJFOF___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PDGNJOPJFOF_TypeDefinitionIndex = 17889;

struct alignas(4) PDGNJOPJFOF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PDGNJOPJFOF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PDGNJOPJFOF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::PDGNJOPJFOF AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::PDGNJOPJFOF(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + PDGNJOPJFOF_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PDGNJOPJFOF_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* JPAGAJCIOCP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PDGNJOPJFOF_JPAGAJCIOCP_OFFSET))(this);
	}

	/*
	::PDGNJOPJFOF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PDGNJOPJFOF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PDGNJOPJFOF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
