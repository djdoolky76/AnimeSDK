#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define DNEACHDKKGE_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x190C2320)
#define DNEACHDKKGE_EMMKMBFIJKC_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DNEACHDKKGE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DNEACHDKKGE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DNEACHDKKGE_GKCCFBCIPEB_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define DNEACHDKKGE___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DNEACHDKKGE_TypeDefinitionIndex = 17653;

struct alignas(4) DNEACHDKKGE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DNEACHDKKGE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DNEACHDKKGE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::DNEACHDKKGE AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::DNEACHDKKGE(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + DNEACHDKKGE_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 EMMKMBFIJKC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DNEACHDKKGE_EMMKMBFIJKC_OFFSET))(this);
	}

	::System::String* GKCCFBCIPEB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DNEACHDKKGE_GKCCFBCIPEB_OFFSET))(this);
	}

	/*
	::DNEACHDKKGE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DNEACHDKKGE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DNEACHDKKGE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
