#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define NOFFEFHPCFD_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1D545C10)
#define NOFFEFHPCFD_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define NOFFEFHPCFD_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define NOFFEFHPCFD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define NOFFEFHPCFD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NOFFEFHPCFD_GKJDFDILOGH_OFFSET UNITYSDK_OFFSET(0x79C250)
#define NOFFEFHPCFD_OIBOEGJHLCG_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define NOFFEFHPCFD_PPJIHAIOBPH_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define NOFFEFHPCFD___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int NOFFEFHPCFD_TypeDefinitionIndex = 15909;

struct alignas(4) NOFFEFHPCFD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NOFFEFHPCFD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NOFFEFHPCFD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NOFFEFHPCFD_ELNBPOACCMK_OFFSET))(this);
	}

	/*
	::NOFFEFHPCFD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NOFFEFHPCFD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NOFFEFHPCFD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 GKJDFDILOGH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NOFFEFHPCFD_GKJDFDILOGH_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NOFFEFHPCFD_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	static ::NOFFEFHPCFD AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::NOFFEFHPCFD(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + NOFFEFHPCFD_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* OIBOEGJHLCG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NOFFEFHPCFD_OIBOEGJHLCG_OFFSET))(this);
	}

	::System::String* PPJIHAIOBPH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NOFFEFHPCFD_PPJIHAIOBPH_OFFSET))(this);
	}
};
