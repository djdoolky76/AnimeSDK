#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define DJPNFHIFEBL_AMDEFMJOEHC_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DJPNFHIFEBL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DJPNFHIFEBL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DJPNFHIFEBL_JLOGPFPKGHA_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define DJPNFHIFEBL_KNIDMKENPEJ_OFFSET UNITYSDK_OFFSET(0x79B2F0)
#define DJPNFHIFEBL_OOEMBFHGFND_OFFSET UNITYSDK_OFFSET(0x79B350)
#define DJPNFHIFEBL___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DJPNFHIFEBL_TypeDefinitionIndex = 15936;

struct alignas(4) DJPNFHIFEBL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DJPNFHIFEBL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DJPNFHIFEBL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 JLOGPFPKGHA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DJPNFHIFEBL_JLOGPFPKGHA_OFFSET))(this);
	}

	::System::Boolean OOEMBFHGFND(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + DJPNFHIFEBL_OOEMBFHGFND_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 AMDEFMJOEHC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DJPNFHIFEBL_AMDEFMJOEHC_OFFSET))(this);
	}

	::System::Int32 KNIDMKENPEJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DJPNFHIFEBL_KNIDMKENPEJ_OFFSET))(this);
	}

	/*
	::DJPNFHIFEBL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DJPNFHIFEBL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DJPNFHIFEBL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
