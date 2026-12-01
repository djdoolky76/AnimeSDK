#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define BFNDFLEEKDJ_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x15281B40)
#define BFNDFLEEKDJ_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define BFNDFLEEKDJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define BFNDFLEEKDJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BFNDFLEEKDJ_HMDEJPBEHFP_OFFSET UNITYSDK_OFFSET(0x79A880)
#define BFNDFLEEKDJ_MOGHOMGBNFN_OFFSET UNITYSDK_OFFSET(0x79C250)
#define BFNDFLEEKDJ___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int BFNDFLEEKDJ_TypeDefinitionIndex = 17977;

struct alignas(4) BFNDFLEEKDJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BFNDFLEEKDJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BFNDFLEEKDJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BFNDFLEEKDJ_ELNBPOACCMK_OFFSET))(this);
	}

	/*
	::BFNDFLEEKDJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BFNDFLEEKDJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BFNDFLEEKDJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 MOGHOMGBNFN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BFNDFLEEKDJ_MOGHOMGBNFN_OFFSET))(this);
	}

	::System::Int32 HMDEJPBEHFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BFNDFLEEKDJ_HMDEJPBEHFP_OFFSET))(this);
	}

	/*
	static ::BFNDFLEEKDJ AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::BFNDFLEEKDJ(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + BFNDFLEEKDJ_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
