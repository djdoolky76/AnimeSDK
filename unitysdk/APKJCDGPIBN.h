#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define APKJCDGPIBN_BFPFFIGOCFO_OFFSET UNITYSDK_OFFSET(0x79B5C0)
#define APKJCDGPIBN_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define APKJCDGPIBN_DLAMCELBJAJ_OFFSET UNITYSDK_OFFSET(0x79B490)
#define APKJCDGPIBN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define APKJCDGPIBN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define APKJCDGPIBN_HDBDPOJPCAG_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define APKJCDGPIBN_IIDEFAGCOLC_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define APKJCDGPIBN_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define APKJCDGPIBN_PNAKCONBFOE_OFFSET UNITYSDK_OFFSET(0x79B560)
#define APKJCDGPIBN___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int APKJCDGPIBN_TypeDefinitionIndex = 14904;

struct alignas(4) APKJCDGPIBN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + APKJCDGPIBN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + APKJCDGPIBN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 DLAMCELBJAJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + APKJCDGPIBN_DLAMCELBJAJ_OFFSET))(this);
	}

	::System::Int32 PNAKCONBFOE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + APKJCDGPIBN_PNAKCONBFOE_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + APKJCDGPIBN_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + APKJCDGPIBN_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Boolean BFPFFIGOCFO(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + APKJCDGPIBN_BFPFFIGOCFO_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* IIDEFAGCOLC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + APKJCDGPIBN_IIDEFAGCOLC_OFFSET))(this);
	}

	::System::String* HDBDPOJPCAG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + APKJCDGPIBN_HDBDPOJPCAG_OFFSET))(this);
	}

	/*
	::APKJCDGPIBN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::APKJCDGPIBN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + APKJCDGPIBN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
