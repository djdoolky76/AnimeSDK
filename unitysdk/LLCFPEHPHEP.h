#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define LLCFPEHPHEP_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x158D68B0)
#define LLCFPEHPHEP_AOLMDIBJKLH_OFFSET UNITYSDK_OFFSET(0x7A8C50)
#define LLCFPEHPHEP_BDLIBHGACMH_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define LLCFPEHPHEP_CHGMMAEFKGH_OFFSET UNITYSDK_OFFSET(0x79F410)
#define LLCFPEHPHEP_DCODFKOKGEL_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define LLCFPEHPHEP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define LLCFPEHPHEP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LLCFPEHPHEP_GFJKIABEHPB_OFFSET UNITYSDK_OFFSET(0x7A21C0)
#define LLCFPEHPHEP_HABMNJBCMPD_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define LLCFPEHPHEP_HDAJIPAELOI_OFFSET UNITYSDK_OFFSET(0x7A81E0)
#define LLCFPEHPHEP_JHEGPFHLHAM_OFFSET UNITYSDK_OFFSET(0x79A880)
#define LLCFPEHPHEP_OILGHMJJDID_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define LLCFPEHPHEP___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int LLCFPEHPHEP_TypeDefinitionIndex = 17310;

struct alignas(4) LLCFPEHPHEP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLCFPEHPHEP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LLCFPEHPHEP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* OILGHMJJDID()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLCFPEHPHEP_OILGHMJJDID_OFFSET))(this);
	}

	::System::Boolean HDAJIPAELOI(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + LLCFPEHPHEP_HDAJIPAELOI_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::LLCFPEHPHEP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LLCFPEHPHEP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LLCFPEHPHEP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::LLCFPEHPHEP AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::LLCFPEHPHEP(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + LLCFPEHPHEP_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* HABMNJBCMPD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLCFPEHPHEP_HABMNJBCMPD_OFFSET))(this);
	}

	::System::String* CHGMMAEFKGH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLCFPEHPHEP_CHGMMAEFKGH_OFFSET))(this);
	}

	::System::String* BDLIBHGACMH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLCFPEHPHEP_BDLIBHGACMH_OFFSET))(this);
	}

	::System::String* DCODFKOKGEL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLCFPEHPHEP_DCODFKOKGEL_OFFSET))(this);
	}

	::System::Int32 GFJKIABEHPB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LLCFPEHPHEP_GFJKIABEHPB_OFFSET))(this);
	}

	::System::Int32 JHEGPFHLHAM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LLCFPEHPHEP_JHEGPFHLHAM_OFFSET))(this);
	}

	::System::Int32 AOLMDIBJKLH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LLCFPEHPHEP_AOLMDIBJKLH_OFFSET))(this);
	}
};
