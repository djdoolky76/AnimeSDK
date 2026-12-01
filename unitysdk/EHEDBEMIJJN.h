#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define EHEDBEMIJJN_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x174F06B0)
#define EHEDBEMIJJN_DCLPMKAJJMN_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define EHEDBEMIJJN_FFHNIJJIAKL_OFFSET UNITYSDK_OFFSET(0x79F990)
#define EHEDBEMIJJN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define EHEDBEMIJJN_FKIEJJHNBLI_OFFSET UNITYSDK_OFFSET(0x79B640)
#define EHEDBEMIJJN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EHEDBEMIJJN_HIEIIAMBOID_OFFSET UNITYSDK_OFFSET(0x79A880)
#define EHEDBEMIJJN_ILEBMFPFOOB_OFFSET UNITYSDK_OFFSET(0x79F730)
#define EHEDBEMIJJN_PEIMFMKCFDO_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define EHEDBEMIJJN___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int EHEDBEMIJJN_TypeDefinitionIndex = 14304;

struct alignas(4) EHEDBEMIJJN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EHEDBEMIJJN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EHEDBEMIJJN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::EHEDBEMIJJN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EHEDBEMIJJN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EHEDBEMIJJN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 PEIMFMKCFDO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EHEDBEMIJJN_PEIMFMKCFDO_OFFSET))(this);
	}

	::System::Int32 FFHNIJJIAKL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EHEDBEMIJJN_FFHNIJJIAKL_OFFSET))(this);
	}

	::System::Int32 ILEBMFPFOOB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EHEDBEMIJJN_ILEBMFPFOOB_OFFSET))(this);
	}

	::System::Int32 DCLPMKAJJMN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EHEDBEMIJJN_DCLPMKAJJMN_OFFSET))(this);
	}

	::System::Int32 FKIEJJHNBLI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EHEDBEMIJJN_FKIEJJHNBLI_OFFSET))(this);
	}

	/*
	static ::EHEDBEMIJJN AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::EHEDBEMIJJN(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + EHEDBEMIJJN_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 HIEIIAMBOID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EHEDBEMIJJN_HIEIIAMBOID_OFFSET))(this);
	}
};
