#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define MLJHOGNMHBE_BEDLILFPPJG_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define MLJHOGNMHBE_CIIHFINJPHA_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define MLJHOGNMHBE_ELNOBDEBINH_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define MLJHOGNMHBE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define MLJHOGNMHBE_GEHHCEMAPGJ_OFFSET UNITYSDK_OFFSET(0x79A880)
#define MLJHOGNMHBE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MLJHOGNMHBE_GLEPIOBHLHF_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define MLJHOGNMHBE_KPAKIPNJBNO_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define MLJHOGNMHBE_PBNLNLFPBHJ_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define MLJHOGNMHBE___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int MLJHOGNMHBE_TypeDefinitionIndex = 11392;

struct alignas(4) MLJHOGNMHBE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MLJHOGNMHBE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MLJHOGNMHBE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 GEHHCEMAPGJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MLJHOGNMHBE_GEHHCEMAPGJ_OFFSET))(this);
	}

	::System::String* ELNOBDEBINH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MLJHOGNMHBE_ELNOBDEBINH_OFFSET))(this);
	}

	::System::String* BEDLILFPPJG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MLJHOGNMHBE_BEDLILFPPJG_OFFSET))(this);
	}

	::System::String* CIIHFINJPHA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MLJHOGNMHBE_CIIHFINJPHA_OFFSET))(this);
	}

	/*
	::MLJHOGNMHBE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MLJHOGNMHBE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MLJHOGNMHBE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 PBNLNLFPBHJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MLJHOGNMHBE_PBNLNLFPBHJ_OFFSET))(this);
	}

	::System::String* KPAKIPNJBNO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MLJHOGNMHBE_KPAKIPNJBNO_OFFSET))(this);
	}

	::System::String* GLEPIOBHLHF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MLJHOGNMHBE_GLEPIOBHLHF_OFFSET))(this);
	}
};
