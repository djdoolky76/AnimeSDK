#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define EBHPDIOOKPL_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16B3A680)
#define EBHPDIOOKPL_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define EBHPDIOOKPL_DPLBKEHOAPJ_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define EBHPDIOOKPL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define EBHPDIOOKPL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EBHPDIOOKPL_PGDLNAFLDNH_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define EBHPDIOOKPL___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int EBHPDIOOKPL_TypeDefinitionIndex = 13670;

struct alignas(4) EBHPDIOOKPL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBHPDIOOKPL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EBHPDIOOKPL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* PGDLNAFLDNH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBHPDIOOKPL_PGDLNAFLDNH_OFFSET))(this);
	}

	/*
	::EBHPDIOOKPL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EBHPDIOOKPL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EBHPDIOOKPL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EBHPDIOOKPL_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	static ::EBHPDIOOKPL AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::EBHPDIOOKPL(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + EBHPDIOOKPL_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 DPLBKEHOAPJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EBHPDIOOKPL_DPLBKEHOAPJ_OFFSET))(this);
	}
};
