#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define PLABCPCOPNP_AFFDDFIPBMK_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define PLABCPCOPNP_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x214C75D0)
#define PLABCPCOPNP_AOGGBCMHDCC_OFFSET UNITYSDK_OFFSET(0x79A880)
#define PLABCPCOPNP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PLABCPCOPNP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PLABCPCOPNP_GMNGLBMNHAM_OFFSET UNITYSDK_OFFSET(0x79C250)
#define PLABCPCOPNP___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PLABCPCOPNP_TypeDefinitionIndex = 15973;

struct alignas(4) PLABCPCOPNP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PLABCPCOPNP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PLABCPCOPNP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 AOGGBCMHDCC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PLABCPCOPNP_AOGGBCMHDCC_OFFSET))(this);
	}

	/*
	static ::PLABCPCOPNP AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 AFNOJPCJMCJ, ::System::Int32 DNDFCPEBPPJ, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::PLABCPCOPNP(*)(::System::Int32, ::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + PLABCPCOPNP_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, AFNOJPCJMCJ, DNDFCPEBPPJ, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 AFFDDFIPBMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PLABCPCOPNP_AFFDDFIPBMK_OFFSET))(this);
	}

	::System::Int32 GMNGLBMNHAM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PLABCPCOPNP_GMNGLBMNHAM_OFFSET))(this);
	}

	/*
	::PLABCPCOPNP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PLABCPCOPNP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PLABCPCOPNP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
