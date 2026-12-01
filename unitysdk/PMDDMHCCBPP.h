#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define PMDDMHCCBPP_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define PMDDMHCCBPP_ECJAMHIFNEI_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define PMDDMHCCBPP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PMDDMHCCBPP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PMDDMHCCBPP_GKFCMCNHEGJ_OFFSET UNITYSDK_OFFSET(0x7A26F0)
#define PMDDMHCCBPP_GLEHBDMLPOP_OFFSET UNITYSDK_OFFSET(0x7A2670)
#define PMDDMHCCBPP_IMODPAADPFH_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define PMDDMHCCBPP___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PMDDMHCCBPP_TypeDefinitionIndex = 15486;

struct alignas(4) PMDDMHCCBPP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PMDDMHCCBPP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PMDDMHCCBPP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::PMDDMHCCBPP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PMDDMHCCBPP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PMDDMHCCBPP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 GKFCMCNHEGJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PMDDMHCCBPP_GKFCMCNHEGJ_OFFSET))(this);
	}

	::System::Boolean GLEHBDMLPOP(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + PMDDMHCCBPP_GLEHBDMLPOP_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PMDDMHCCBPP_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* IMODPAADPFH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PMDDMHCCBPP_IMODPAADPFH_OFFSET))(this);
	}

	::System::Int32 ECJAMHIFNEI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PMDDMHCCBPP_ECJAMHIFNEI_OFFSET))(this);
	}
};
