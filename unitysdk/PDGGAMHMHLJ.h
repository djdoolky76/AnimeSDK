#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define PDGGAMHMHLJ_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1AB956B0)
#define PDGGAMHMHLJ_BHBNFJLCHLH_OFFSET UNITYSDK_OFFSET(0x79A880)
#define PDGGAMHMHLJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PDGGAMHMHLJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PDGGAMHMHLJ_HIHHEJCNMLL_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define PDGGAMHMHLJ_JIEGMGNDFJG_OFFSET UNITYSDK_OFFSET(0x79C250)
#define PDGGAMHMHLJ_OBDANPDOOFP_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define PDGGAMHMHLJ___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PDGGAMHMHLJ_TypeDefinitionIndex = 14384;

struct alignas(4) PDGGAMHMHLJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PDGGAMHMHLJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PDGGAMHMHLJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::PDGGAMHMHLJ AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::PDGGAMHMHLJ(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + PDGGAMHMHLJ_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::PDGGAMHMHLJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PDGGAMHMHLJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PDGGAMHMHLJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* HIHHEJCNMLL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PDGGAMHMHLJ_HIHHEJCNMLL_OFFSET))(this);
	}

	::System::Int32 JIEGMGNDFJG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PDGGAMHMHLJ_JIEGMGNDFJG_OFFSET))(this);
	}

	::System::Int32 BHBNFJLCHLH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PDGGAMHMHLJ_BHBNFJLCHLH_OFFSET))(this);
	}

	::System::Int32 OBDANPDOOFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PDGGAMHMHLJ_OBDANPDOOFP_OFFSET))(this);
	}
};
