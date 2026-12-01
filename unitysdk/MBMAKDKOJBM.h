#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define MBMAKDKOJBM_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define MBMAKDKOJBM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define MBMAKDKOJBM_FNGBAHPGEEB_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define MBMAKDKOJBM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MBMAKDKOJBM_HGMGBDPNFHK_OFFSET UNITYSDK_OFFSET(0x79B270)
#define MBMAKDKOJBM_JMOIDKHCGLL_OFFSET UNITYSDK_OFFSET(0x79B430)
#define MBMAKDKOJBM_PNAPAFCAGDO_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define MBMAKDKOJBM___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int MBMAKDKOJBM_TypeDefinitionIndex = 12389;

struct alignas(4) MBMAKDKOJBM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MBMAKDKOJBM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MBMAKDKOJBM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* PNAPAFCAGDO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MBMAKDKOJBM_PNAPAFCAGDO_OFFSET))(this);
	}

	::System::Boolean HGMGBDPNFHK(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + MBMAKDKOJBM_HGMGBDPNFHK_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 JMOIDKHCGLL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MBMAKDKOJBM_JMOIDKHCGLL_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MBMAKDKOJBM_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 FNGBAHPGEEB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MBMAKDKOJBM_FNGBAHPGEEB_OFFSET))(this);
	}

	/*
	::MBMAKDKOJBM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MBMAKDKOJBM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MBMAKDKOJBM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
