#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define LPNBLCKMDJM_BFPFFIGOCFO_OFFSET UNITYSDK_OFFSET(0x79B270)
#define LPNBLCKMDJM_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define LPNBLCKMDJM_DLAMCELBJAJ_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define LPNBLCKMDJM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define LPNBLCKMDJM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LPNBLCKMDJM_HDBDPOJPCAG_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define LPNBLCKMDJM_IIDEFAGCOLC_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define LPNBLCKMDJM_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define LPNBLCKMDJM_PNAKCONBFOE_OFFSET UNITYSDK_OFFSET(0x79B430)
#define LPNBLCKMDJM___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int LPNBLCKMDJM_TypeDefinitionIndex = 17499;

struct alignas(4) LPNBLCKMDJM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LPNBLCKMDJM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LPNBLCKMDJM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean BFPFFIGOCFO(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + LPNBLCKMDJM_BFPFFIGOCFO_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LPNBLCKMDJM_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LPNBLCKMDJM_KKEIOLLBCJM_OFFSET))(this);
	}

	/*
	::LPNBLCKMDJM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LPNBLCKMDJM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LPNBLCKMDJM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 DLAMCELBJAJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LPNBLCKMDJM_DLAMCELBJAJ_OFFSET))(this);
	}

	::System::Int32 PNAKCONBFOE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LPNBLCKMDJM_PNAKCONBFOE_OFFSET))(this);
	}

	::System::String* IIDEFAGCOLC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LPNBLCKMDJM_IIDEFAGCOLC_OFFSET))(this);
	}

	::System::String* HDBDPOJPCAG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LPNBLCKMDJM_HDBDPOJPCAG_OFFSET))(this);
	}
};
