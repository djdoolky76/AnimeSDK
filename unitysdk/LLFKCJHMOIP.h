#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define LLFKCJHMOIP_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1AB5A300)
#define LLFKCJHMOIP_BEABKFGEKNC_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define LLFKCJHMOIP_DGDFHKMPLCL_OFFSET UNITYSDK_OFFSET(0x79A880)
#define LLFKCJHMOIP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define LLFKCJHMOIP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LLFKCJHMOIP_LAPHHLFPHII_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define LLFKCJHMOIP_NBDDEOOAOCI_OFFSET UNITYSDK_OFFSET(0x79EF10)
#define LLFKCJHMOIP___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int LLFKCJHMOIP_TypeDefinitionIndex = 16406;

struct alignas(4) LLFKCJHMOIP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLFKCJHMOIP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LLFKCJHMOIP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Single NBDDEOOAOCI()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + LLFKCJHMOIP_NBDDEOOAOCI_OFFSET))(this);
	}

	/*
	static ::LLFKCJHMOIP AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::LLFKCJHMOIP(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + LLFKCJHMOIP_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* BEABKFGEKNC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLFKCJHMOIP_BEABKFGEKNC_OFFSET))(this);
	}

	::System::String* LAPHHLFPHII()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLFKCJHMOIP_LAPHHLFPHII_OFFSET))(this);
	}

	/*
	::LLFKCJHMOIP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LLFKCJHMOIP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LLFKCJHMOIP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 DGDFHKMPLCL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LLFKCJHMOIP_DGDFHKMPLCL_OFFSET))(this);
	}
};
