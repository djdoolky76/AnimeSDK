#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define GDDHKFPBOAN_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17FAA780)
#define GDDHKFPBOAN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define GDDHKFPBOAN_FMKPDEMNLKB_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define GDDHKFPBOAN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GDDHKFPBOAN_IIFHGLGHDAK_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define GDDHKFPBOAN_IKLOGFDPIKL_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define GDDHKFPBOAN_LEFECHOAGEN_OFFSET UNITYSDK_OFFSET(0x79A880)
#define GDDHKFPBOAN___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int GDDHKFPBOAN_TypeDefinitionIndex = 10800;

struct alignas(4) GDDHKFPBOAN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDDHKFPBOAN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GDDHKFPBOAN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* IKLOGFDPIKL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDDHKFPBOAN_IKLOGFDPIKL_OFFSET))(this);
	}

	::System::String* IIFHGLGHDAK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDDHKFPBOAN_IIFHGLGHDAK_OFFSET))(this);
	}

	::System::String* FMKPDEMNLKB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDDHKFPBOAN_FMKPDEMNLKB_OFFSET))(this);
	}

	::System::Int32 LEFECHOAGEN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GDDHKFPBOAN_LEFECHOAGEN_OFFSET))(this);
	}

	/*
	static ::GDDHKFPBOAN AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::GDDHKFPBOAN(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + GDDHKFPBOAN_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::GDDHKFPBOAN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GDDHKFPBOAN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GDDHKFPBOAN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
