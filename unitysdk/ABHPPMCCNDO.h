#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define ABHPPMCCNDO_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1931B760)
#define ABHPPMCCNDO_BFNCIKBAHGH_OFFSET UNITYSDK_OFFSET(0x79A880)
#define ABHPPMCCNDO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define ABHPPMCCNDO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ABHPPMCCNDO_MJJDIDAPOCH_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define ABHPPMCCNDO___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int ABHPPMCCNDO_TypeDefinitionIndex = 14409;

struct alignas(4) ABHPPMCCNDO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ABHPPMCCNDO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ABHPPMCCNDO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::ABHPPMCCNDO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ABHPPMCCNDO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ABHPPMCCNDO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::ABHPPMCCNDO AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::ABHPPMCCNDO(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + ABHPPMCCNDO_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 BFNCIKBAHGH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ABHPPMCCNDO_BFNCIKBAHGH_OFFSET))(this);
	}

	::System::Int32 MJJDIDAPOCH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ABHPPMCCNDO_MJJDIDAPOCH_OFFSET))(this);
	}
};
