#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define LAFEDLCGNKL_AFFDDFIPBMK_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define LAFEDLCGNKL_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1825E930)
#define LAFEDLCGNKL_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define LAFEDLCGNKL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define LAFEDLCGNKL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LAFEDLCGNKL_HDBDPOJPCAG_OFFSET UNITYSDK_OFFSET(0x79F910)
#define LAFEDLCGNKL_IPCPMHJNCOE_OFFSET UNITYSDK_OFFSET(0x797F10)
#define LAFEDLCGNKL_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define LAFEDLCGNKL_MAHDJPDOPNM_OFFSET UNITYSDK_OFFSET(0x79F390)
#define LAFEDLCGNKL___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int LAFEDLCGNKL_TypeDefinitionIndex = 16008;

struct alignas(4) LAFEDLCGNKL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LAFEDLCGNKL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LAFEDLCGNKL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 AFFDDFIPBMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LAFEDLCGNKL_AFFDDFIPBMK_OFFSET))(this);
	}

	::System::Int32 IPCPMHJNCOE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LAFEDLCGNKL_IPCPMHJNCOE_OFFSET))(this);
	}

	/*
	static ::LAFEDLCGNKL AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::LAFEDLCGNKL(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + LAFEDLCGNKL_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* HDBDPOJPCAG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LAFEDLCGNKL_HDBDPOJPCAG_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LAFEDLCGNKL_KKEIOLLBCJM_OFFSET))(this);
	}

	/*
	::LAFEDLCGNKL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LAFEDLCGNKL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LAFEDLCGNKL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* MAHDJPDOPNM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LAFEDLCGNKL_MAHDJPDOPNM_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LAFEDLCGNKL_BHPEICEOEGE_OFFSET))(this);
	}
};
