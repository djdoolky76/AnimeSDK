#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define BAKMIIKKFNH_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17F765F0)
#define BAKMIIKKFNH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define BAKMIIKKFNH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BAKMIIKKFNH_IHBJDOALCAL_OFFSET UNITYSDK_OFFSET(0x79A880)
#define BAKMIIKKFNH_PCLENGMNPGO_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define BAKMIIKKFNH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int BAKMIIKKFNH_TypeDefinitionIndex = 13251;

struct alignas(4) BAKMIIKKFNH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BAKMIIKKFNH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BAKMIIKKFNH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::BAKMIIKKFNH AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::BAKMIIKKFNH(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + BAKMIIKKFNH_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 PCLENGMNPGO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BAKMIIKKFNH_PCLENGMNPGO_OFFSET))(this);
	}

	/*
	::BAKMIIKKFNH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BAKMIIKKFNH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BAKMIIKKFNH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 IHBJDOALCAL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BAKMIIKKFNH_IHBJDOALCAL_OFFSET))(this);
	}
};
