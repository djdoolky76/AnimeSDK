#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define JGFCDEJMLPO_AEFDHFPOOIJ_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define JGFCDEJMLPO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define JGFCDEJMLPO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JGFCDEJMLPO_GGIOGCPEBPN_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define JGFCDEJMLPO_GNPOGDBEPLD_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define JGFCDEJMLPO_HMDEJPBEHFP_OFFSET UNITYSDK_OFFSET(0x79A880)
#define JGFCDEJMLPO_ICNAPDCAEIM_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define JGFCDEJMLPO_JJIOLNHINEH_OFFSET UNITYSDK_OFFSET(0x79F910)
#define JGFCDEJMLPO_JPGLHOGJDLL_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define JGFCDEJMLPO_NEJBIFPNGHM_OFFSET UNITYSDK_OFFSET(0x79C250)
#define JGFCDEJMLPO___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JGFCDEJMLPO_TypeDefinitionIndex = 13247;

struct alignas(4) JGFCDEJMLPO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JGFCDEJMLPO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JGFCDEJMLPO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 GNPOGDBEPLD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JGFCDEJMLPO_GNPOGDBEPLD_OFFSET))(this);
	}

	::System::String* GGIOGCPEBPN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JGFCDEJMLPO_GGIOGCPEBPN_OFFSET))(this);
	}

	::System::Int32 AEFDHFPOOIJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JGFCDEJMLPO_AEFDHFPOOIJ_OFFSET))(this);
	}

	::System::String* JJIOLNHINEH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JGFCDEJMLPO_JJIOLNHINEH_OFFSET))(this);
	}

	::System::Int32 HMDEJPBEHFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JGFCDEJMLPO_HMDEJPBEHFP_OFFSET))(this);
	}

	::System::Int32 NEJBIFPNGHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JGFCDEJMLPO_NEJBIFPNGHM_OFFSET))(this);
	}

	::System::Int32 ICNAPDCAEIM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JGFCDEJMLPO_ICNAPDCAEIM_OFFSET))(this);
	}

	::System::String* JPGLHOGJDLL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JGFCDEJMLPO_JPGLHOGJDLL_OFFSET))(this);
	}

	/*
	::JGFCDEJMLPO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JGFCDEJMLPO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JGFCDEJMLPO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
