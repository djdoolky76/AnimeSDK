#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define ELEDDKCHHOH_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17B04120)
#define ELEDDKCHHOH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define ELEDDKCHHOH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ELEDDKCHHOH_GOCOGLOAAOB_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define ELEDDKCHHOH_HPPABDCGKND_OFFSET UNITYSDK_OFFSET(0x79A880)
#define ELEDDKCHHOH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int ELEDDKCHHOH_TypeDefinitionIndex = 9317;

struct alignas(4) ELEDDKCHHOH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ELEDDKCHHOH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ELEDDKCHHOH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 HPPABDCGKND()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ELEDDKCHHOH_HPPABDCGKND_OFFSET))(this);
	}

	/*
	static ::ELEDDKCHHOH AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::ELEDDKCHHOH(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + ELEDDKCHHOH_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::ELEDDKCHHOH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ELEDDKCHHOH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ELEDDKCHHOH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 GOCOGLOAAOB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ELEDDKCHHOH_GOCOGLOAAOB_OFFSET))(this);
	}
};
