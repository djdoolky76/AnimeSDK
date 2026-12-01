#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define NGKNOMAKJBG_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x14988950)
#define NGKNOMAKJBG_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define NGKNOMAKJBG_EKIMFBBIDEH_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define NGKNOMAKJBG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define NGKNOMAKJBG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NGKNOMAKJBG_IAPHCKILDMD_OFFSET UNITYSDK_OFFSET(0x79F910)
#define NGKNOMAKJBG_KKJOMKLDCML_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define NGKNOMAKJBG_LIGAFCNNOJK_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define NGKNOMAKJBG_MHOJNEIGIJP_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define NGKNOMAKJBG_PBMDIFPHMAP_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define NGKNOMAKJBG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int NGKNOMAKJBG_TypeDefinitionIndex = 13225;

struct alignas(4) NGKNOMAKJBG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NGKNOMAKJBG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NGKNOMAKJBG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* MHOJNEIGIJP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NGKNOMAKJBG_MHOJNEIGIJP_OFFSET))(this);
	}

	::System::String* PBMDIFPHMAP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NGKNOMAKJBG_PBMDIFPHMAP_OFFSET))(this);
	}

	::System::String* EKIMFBBIDEH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NGKNOMAKJBG_EKIMFBBIDEH_OFFSET))(this);
	}

	/*
	static ::NGKNOMAKJBG AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::NGKNOMAKJBG(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + NGKNOMAKJBG_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NGKNOMAKJBG_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	::NGKNOMAKJBG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NGKNOMAKJBG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NGKNOMAKJBG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* IAPHCKILDMD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NGKNOMAKJBG_IAPHCKILDMD_OFFSET))(this);
	}

	::System::String* LIGAFCNNOJK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NGKNOMAKJBG_LIGAFCNNOJK_OFFSET))(this);
	}

	::System::String* KKJOMKLDCML()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NGKNOMAKJBG_KKJOMKLDCML_OFFSET))(this);
	}
};
