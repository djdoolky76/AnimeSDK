#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define PIHJGOCEMCF_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1EB4DFF0)
#define PIHJGOCEMCF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PIHJGOCEMCF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PIHJGOCEMCF_GNAIOJBNOON_OFFSET UNITYSDK_OFFSET(0x79A880)
#define PIHJGOCEMCF_OBDANPDOOFP_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define PIHJGOCEMCF___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PIHJGOCEMCF_TypeDefinitionIndex = 17614;

struct alignas(4) PIHJGOCEMCF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PIHJGOCEMCF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PIHJGOCEMCF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::PIHJGOCEMCF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PIHJGOCEMCF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PIHJGOCEMCF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 GNAIOJBNOON()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PIHJGOCEMCF_GNAIOJBNOON_OFFSET))(this);
	}

	::System::Int32 OBDANPDOOFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PIHJGOCEMCF_OBDANPDOOFP_OFFSET))(this);
	}

	/*
	static ::PIHJGOCEMCF AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::PIHJGOCEMCF(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + PIHJGOCEMCF_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
