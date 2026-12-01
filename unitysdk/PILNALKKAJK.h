#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define PILNALKKAJK_EIBPJIOCOKC_OFFSET UNITYSDK_OFFSET(0x79A880)
#define PILNALKKAJK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PILNALKKAJK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PILNALKKAJK_JONMICJOGHF_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define PILNALKKAJK_KPKEANPNICA_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define PILNALKKAJK_OMAGMOPLCFN_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define PILNALKKAJK___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PILNALKKAJK_TypeDefinitionIndex = 14971;

struct alignas(4) PILNALKKAJK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PILNALKKAJK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PILNALKKAJK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::PILNALKKAJK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PILNALKKAJK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PILNALKKAJK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 EIBPJIOCOKC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PILNALKKAJK_EIBPJIOCOKC_OFFSET))(this);
	}

	::System::String* OMAGMOPLCFN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PILNALKKAJK_OMAGMOPLCFN_OFFSET))(this);
	}

	::System::String* KPKEANPNICA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PILNALKKAJK_KPKEANPNICA_OFFSET))(this);
	}

	::System::Int32 JONMICJOGHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PILNALKKAJK_JONMICJOGHF_OFFSET))(this);
	}
};
