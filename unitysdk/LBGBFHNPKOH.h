#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define LBGBFHNPKOH_BLGOKPNLFCA_OFFSET UNITYSDK_OFFSET(0x79B2F0)
#define LBGBFHNPKOH_BOLDGHNCKHG_OFFSET UNITYSDK_OFFSET(0x79B350)
#define LBGBFHNPKOH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define LBGBFHNPKOH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LBGBFHNPKOH_JEPCAOIJNHG_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define LBGBFHNPKOH_NOKNBNNAFNF_OFFSET UNITYSDK_OFFSET(0x79A880)
#define LBGBFHNPKOH_PCNAJHKGCDK_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define LBGBFHNPKOH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int LBGBFHNPKOH_TypeDefinitionIndex = 15530;

struct alignas(4) LBGBFHNPKOH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LBGBFHNPKOH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LBGBFHNPKOH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BLGOKPNLFCA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LBGBFHNPKOH_BLGOKPNLFCA_OFFSET))(this);
	}

	::System::String* JEPCAOIJNHG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LBGBFHNPKOH_JEPCAOIJNHG_OFFSET))(this);
	}

	::System::Int32 NOKNBNNAFNF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LBGBFHNPKOH_NOKNBNNAFNF_OFFSET))(this);
	}

	/*
	::LBGBFHNPKOH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LBGBFHNPKOH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LBGBFHNPKOH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 PCNAJHKGCDK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LBGBFHNPKOH_PCNAJHKGCDK_OFFSET))(this);
	}

	::System::Boolean BOLDGHNCKHG(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + LBGBFHNPKOH_BOLDGHNCKHG_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
