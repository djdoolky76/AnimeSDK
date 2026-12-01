#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define COCAPPNEKCN_AKENPCNDJCB_OFFSET UNITYSDK_OFFSET(0x79A880)
#define COCAPPNEKCN_FCLMGNNAFMJ_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define COCAPPNEKCN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define COCAPPNEKCN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define COCAPPNEKCN_IBPMOIMLLBD_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define COCAPPNEKCN_ICEABOBDOHD_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define COCAPPNEKCN_LKPKJCJHEIL_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define COCAPPNEKCN_LMNLLCDEFGJ_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define COCAPPNEKCN_NDKIHHOCDOC_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define COCAPPNEKCN___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int COCAPPNEKCN_TypeDefinitionIndex = 16421;

struct alignas(4) COCAPPNEKCN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + COCAPPNEKCN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + COCAPPNEKCN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ICEABOBDOHD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + COCAPPNEKCN_ICEABOBDOHD_OFFSET))(this);
	}

	::System::String* FCLMGNNAFMJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + COCAPPNEKCN_FCLMGNNAFMJ_OFFSET))(this);
	}

	::System::Int32 LKPKJCJHEIL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + COCAPPNEKCN_LKPKJCJHEIL_OFFSET))(this);
	}

	::System::String* IBPMOIMLLBD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + COCAPPNEKCN_IBPMOIMLLBD_OFFSET))(this);
	}

	::System::Int32 AKENPCNDJCB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + COCAPPNEKCN_AKENPCNDJCB_OFFSET))(this);
	}

	/*
	::COCAPPNEKCN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::COCAPPNEKCN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + COCAPPNEKCN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* LMNLLCDEFGJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + COCAPPNEKCN_LMNLLCDEFGJ_OFFSET))(this);
	}

	::System::String* NDKIHHOCDOC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + COCAPPNEKCN_NDKIHHOCDOC_OFFSET))(this);
	}
};
