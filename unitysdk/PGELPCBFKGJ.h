#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define PGELPCBFKGJ_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1E0D9EC0)
#define PGELPCBFKGJ_BFNCIKBAHGH_OFFSET UNITYSDK_OFFSET(0x79A880)
#define PGELPCBFKGJ_CIHDGMCLJND_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define PGELPCBFKGJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PGELPCBFKGJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PGELPCBFKGJ___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PGELPCBFKGJ_TypeDefinitionIndex = 14960;

struct alignas(4) PGELPCBFKGJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGELPCBFKGJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PGELPCBFKGJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BFNCIKBAHGH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PGELPCBFKGJ_BFNCIKBAHGH_OFFSET))(this);
	}

	/*
	::PGELPCBFKGJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PGELPCBFKGJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PGELPCBFKGJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 CIHDGMCLJND()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PGELPCBFKGJ_CIHDGMCLJND_OFFSET))(this);
	}

	/*
	static ::PGELPCBFKGJ AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::PGELPCBFKGJ(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + PGELPCBFKGJ_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
