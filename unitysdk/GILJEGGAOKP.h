#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define GILJEGGAOKP_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x14946E40)
#define GILJEGGAOKP_BDLLPHMIFPH_OFFSET UNITYSDK_OFFSET(0x79B490)
#define GILJEGGAOKP_CHLHEMOELBK_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define GILJEGGAOKP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define GILJEGGAOKP_GCMLPAGIIPE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define GILJEGGAOKP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GILJEGGAOKP___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int GILJEGGAOKP_TypeDefinitionIndex = 12871;

struct alignas(4) GILJEGGAOKP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GILJEGGAOKP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GILJEGGAOKP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 GCMLPAGIIPE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GILJEGGAOKP_GCMLPAGIIPE_OFFSET))(this);
	}

	::System::Int32 BDLLPHMIFPH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GILJEGGAOKP_BDLLPHMIFPH_OFFSET))(this);
	}

	::System::Int32 CHLHEMOELBK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GILJEGGAOKP_CHLHEMOELBK_OFFSET))(this);
	}

	/*
	::GILJEGGAOKP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GILJEGGAOKP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GILJEGGAOKP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::GILJEGGAOKP AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::GILJEGGAOKP(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + GILJEGGAOKP_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
