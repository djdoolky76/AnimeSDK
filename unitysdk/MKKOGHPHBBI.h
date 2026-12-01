#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define MKKOGHPHBBI_ACFLCGADDOE_OFFSET UNITYSDK_OFFSET(0x7A8C50)
#define MKKOGHPHBBI_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x18C3FC30)
#define MKKOGHPHBBI_BDLIBHGACMH_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define MKKOGHPHBBI_DCODFKOKGEL_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define MKKOGHPHBBI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define MKKOGHPHBBI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MKKOGHPHBBI_GFJKIABEHPB_OFFSET UNITYSDK_OFFSET(0x79F270)
#define MKKOGHPHBBI_HABMNJBCMPD_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define MKKOGHPHBBI_HDAJIPAELOI_OFFSET UNITYSDK_OFFSET(0x7A9AA0)
#define MKKOGHPHBBI_JHEGPFHLHAM_OFFSET UNITYSDK_OFFSET(0x79A880)
#define MKKOGHPHBBI_OILGHMJJDID_OFFSET UNITYSDK_OFFSET(0x79F910)
#define MKKOGHPHBBI___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int MKKOGHPHBBI_TypeDefinitionIndex = 9228;

struct alignas(4) MKKOGHPHBBI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKKOGHPHBBI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MKKOGHPHBBI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* BDLIBHGACMH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKKOGHPHBBI_BDLIBHGACMH_OFFSET))(this);
	}

	::System::Boolean HDAJIPAELOI(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + MKKOGHPHBBI_HDAJIPAELOI_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* HABMNJBCMPD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKKOGHPHBBI_HABMNJBCMPD_OFFSET))(this);
	}

	::System::String* OILGHMJJDID()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKKOGHPHBBI_OILGHMJJDID_OFFSET))(this);
	}

	::System::Int32 JHEGPFHLHAM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MKKOGHPHBBI_JHEGPFHLHAM_OFFSET))(this);
	}

	/*
	::MKKOGHPHBBI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MKKOGHPHBBI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MKKOGHPHBBI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::MKKOGHPHBBI AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::MKKOGHPHBBI(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + MKKOGHPHBBI_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 GFJKIABEHPB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MKKOGHPHBBI_GFJKIABEHPB_OFFSET))(this);
	}

	::System::String* DCODFKOKGEL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKKOGHPHBBI_DCODFKOKGEL_OFFSET))(this);
	}

	::System::Int32 ACFLCGADDOE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MKKOGHPHBBI_ACFLCGADDOE_OFFSET))(this);
	}
};
