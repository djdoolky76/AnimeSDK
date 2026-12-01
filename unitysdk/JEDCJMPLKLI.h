#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LCIBPKAPDBE.h"
#include "unitysdk/System/Nullable_1.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define JEDCJMPLKLI_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x14962910)
#define JEDCJMPLKLI_BDLIBHGACMH_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define JEDCJMPLKLI_CCKJHNLJLNL_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define JEDCJMPLKLI_DCODFKOKGEL_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define JEDCJMPLKLI_ECIKOEHEBJH_OFFSET UNITYSDK_OFFSET(0x7B70A0)
#define JEDCJMPLKLI_EHPJAENHCFD_OFFSET UNITYSDK_OFFSET(0x7B7160)
#define JEDCJMPLKLI_EMLMJIIANKG_OFFSET UNITYSDK_OFFSET(0x7B71C0)
#define JEDCJMPLKLI_FJJOIFHHGPC_OFFSET UNITYSDK_OFFSET(0x7B7040)
#define JEDCJMPLKLI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define JEDCJMPLKLI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JEDCJMPLKLI_GFJKIABEHPB_OFFSET UNITYSDK_OFFSET(0x79BD30)
#define JEDCJMPLKLI_HABMNJBCMPD_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define JEDCJMPLKLI_HDAJIPAELOI_OFFSET UNITYSDK_OFFSET(0x79BE10)
#define JEDCJMPLKLI_JHEGPFHLHAM_OFFSET UNITYSDK_OFFSET(0x79A880)
#define JEDCJMPLKLI_LCDAJHJGFKC_OFFSET UNITYSDK_OFFSET(0x7B7100)
#define JEDCJMPLKLI_OILGHMJJDID_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define JEDCJMPLKLI___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JEDCJMPLKLI_TypeDefinitionIndex = 17891;

struct alignas(4) JEDCJMPLKLI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JEDCJMPLKLI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JEDCJMPLKLI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* BDLIBHGACMH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JEDCJMPLKLI_BDLIBHGACMH_OFFSET))(this);
	}

	::System::String* CCKJHNLJLNL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JEDCJMPLKLI_CCKJHNLJLNL_OFFSET))(this);
	}

	::System::String* DCODFKOKGEL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JEDCJMPLKLI_DCODFKOKGEL_OFFSET))(this);
	}

	/*
	static ::JEDCJMPLKLI AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::JEDCJMPLKLI(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + JEDCJMPLKLI_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 JHEGPFHLHAM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JEDCJMPLKLI_JHEGPFHLHAM_OFFSET))(this);
	}

	/*
	::JEDCJMPLKLI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JEDCJMPLKLI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JEDCJMPLKLI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean HDAJIPAELOI(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + JEDCJMPLKLI_HDAJIPAELOI_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Nullable_1<::LCIBPKAPDBE> FJJOIFHHGPC()
	{
		return ((::System::Nullable_1<::LCIBPKAPDBE>(*)(::PVOID))((::PBYTE)hIl2Cpp + JEDCJMPLKLI_FJJOIFHHGPC_OFFSET))(this);
	}

	::System::String* OILGHMJJDID()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JEDCJMPLKLI_OILGHMJJDID_OFFSET))(this);
	}

	::System::Nullable_1<::LCIBPKAPDBE> ECIKOEHEBJH()
	{
		return ((::System::Nullable_1<::LCIBPKAPDBE>(*)(::PVOID))((::PBYTE)hIl2Cpp + JEDCJMPLKLI_ECIKOEHEBJH_OFFSET))(this);
	}

	::System::String* HABMNJBCMPD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JEDCJMPLKLI_HABMNJBCMPD_OFFSET))(this);
	}

	::System::Nullable_1<::LCIBPKAPDBE> LCDAJHJGFKC()
	{
		return ((::System::Nullable_1<::LCIBPKAPDBE>(*)(::PVOID))((::PBYTE)hIl2Cpp + JEDCJMPLKLI_LCDAJHJGFKC_OFFSET))(this);
	}

	::System::Nullable_1<::LCIBPKAPDBE> EHPJAENHCFD()
	{
		return ((::System::Nullable_1<::LCIBPKAPDBE>(*)(::PVOID))((::PBYTE)hIl2Cpp + JEDCJMPLKLI_EHPJAENHCFD_OFFSET))(this);
	}

	::System::Nullable_1<::LCIBPKAPDBE> EMLMJIIANKG()
	{
		return ((::System::Nullable_1<::LCIBPKAPDBE>(*)(::PVOID))((::PBYTE)hIl2Cpp + JEDCJMPLKLI_EMLMJIIANKG_OFFSET))(this);
	}

	::System::Int32 GFJKIABEHPB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JEDCJMPLKLI_GFJKIABEHPB_OFFSET))(this);
	}
};
