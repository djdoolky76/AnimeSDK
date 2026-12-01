#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define MPOKICJCIFA_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define MPOKICJCIFA_CBFPGNLLMCN_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define MPOKICJCIFA_CPJHNPDNGFD_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define MPOKICJCIFA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define MPOKICJCIFA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MPOKICJCIFA_KIEBBDMAFLO_OFFSET UNITYSDK_OFFSET(0x7D5B10)
#define MPOKICJCIFA_KOJPPGDCANA_OFFSET UNITYSDK_OFFSET(0x7E27B0)
#define MPOKICJCIFA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int MPOKICJCIFA_TypeDefinitionIndex = 10889;

struct alignas(4) MPOKICJCIFA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MPOKICJCIFA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MPOKICJCIFA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::UInt32 BHPEICEOEGE()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MPOKICJCIFA_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* CBFPGNLLMCN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MPOKICJCIFA_CBFPGNLLMCN_OFFSET))(this);
	}

	/*
	::MPOKICJCIFA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MPOKICJCIFA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MPOKICJCIFA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::UInt64 KIEBBDMAFLO()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MPOKICJCIFA_KIEBBDMAFLO_OFFSET))(this);
	}

	::System::Boolean KOJPPGDCANA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MPOKICJCIFA_KOJPPGDCANA_OFFSET))(this);
	}

	::System::String* CPJHNPDNGFD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MPOKICJCIFA_CPJHNPDNGFD_OFFSET))(this);
	}
};
