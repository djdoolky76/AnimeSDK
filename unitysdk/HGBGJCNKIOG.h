#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define HGBGJCNKIOG_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16940B10)
#define HGBGJCNKIOG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define HGBGJCNKIOG_FLGLCKDGGBM_OFFSET UNITYSDK_OFFSET(0x79C250)
#define HGBGJCNKIOG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HGBGJCNKIOG_GLJHFBHHFFD_OFFSET UNITYSDK_OFFSET(0x79A880)
#define HGBGJCNKIOG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int HGBGJCNKIOG_TypeDefinitionIndex = 17054;

struct alignas(4) HGBGJCNKIOG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HGBGJCNKIOG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HGBGJCNKIOG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 GLJHFBHHFFD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HGBGJCNKIOG_GLJHFBHHFFD_OFFSET))(this);
	}

	/*
	static ::HGBGJCNKIOG AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::HGBGJCNKIOG(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + HGBGJCNKIOG_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::HGBGJCNKIOG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HGBGJCNKIOG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HGBGJCNKIOG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 FLGLCKDGGBM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HGBGJCNKIOG_FLGLCKDGGBM_OFFSET))(this);
	}
};
