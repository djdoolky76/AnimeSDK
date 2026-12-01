#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define MBDBBFJDKHD_ADBBJKHJGLD_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define MBDBBFJDKHD_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x18C3B910)
#define MBDBBFJDKHD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define MBDBBFJDKHD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MBDBBFJDKHD_KOFEBDNHKOK_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define MBDBBFJDKHD_OBDANPDOOFP_OFFSET UNITYSDK_OFFSET(0x79A880)
#define MBDBBFJDKHD___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int MBDBBFJDKHD_TypeDefinitionIndex = 10902;

struct alignas(4) MBDBBFJDKHD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MBDBBFJDKHD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MBDBBFJDKHD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* ADBBJKHJGLD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MBDBBFJDKHD_ADBBJKHJGLD_OFFSET))(this);
	}

	::System::Int32 OBDANPDOOFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MBDBBFJDKHD_OBDANPDOOFP_OFFSET))(this);
	}

	/*
	::MBDBBFJDKHD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MBDBBFJDKHD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MBDBBFJDKHD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::MBDBBFJDKHD AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::MBDBBFJDKHD(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + MBDBBFJDKHD_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* KOFEBDNHKOK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MBDBBFJDKHD_KOFEBDNHKOK_OFFSET))(this);
	}
};
