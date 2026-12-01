#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define NFABOHKJFKO_ACEBAIJBHOK_OFFSET UNITYSDK_OFFSET(0x79F910)
#define NFABOHKJFKO_AJEEMBMPOGJ_OFFSET UNITYSDK_OFFSET(0x796130)
#define NFABOHKJFKO_BHBBLLINCMF_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define NFABOHKJFKO_BNPJLLFLDKH_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define NFABOHKJFKO_DGDNNIDDILI_OFFSET UNITYSDK_OFFSET(0x79A880)
#define NFABOHKJFKO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define NFABOHKJFKO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NFABOHKJFKO_GGIKENFLLAP_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define NFABOHKJFKO_GLJHFBHHFFD_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define NFABOHKJFKO_KBJNKKGHNME_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define NFABOHKJFKO_NPCBIAIIAON_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define NFABOHKJFKO_PHGFOEFOAEE_OFFSET UNITYSDK_OFFSET(0x79F410)
#define NFABOHKJFKO___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int NFABOHKJFKO_TypeDefinitionIndex = 10100;

struct alignas(4) NFABOHKJFKO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NFABOHKJFKO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NFABOHKJFKO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* KBJNKKGHNME()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NFABOHKJFKO_KBJNKKGHNME_OFFSET))(this);
	}

	::System::String* GGIKENFLLAP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NFABOHKJFKO_GGIKENFLLAP_OFFSET))(this);
	}

	::System::Int32 AJEEMBMPOGJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NFABOHKJFKO_AJEEMBMPOGJ_OFFSET))(this);
	}

	::System::Int32 NPCBIAIIAON()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NFABOHKJFKO_NPCBIAIIAON_OFFSET))(this);
	}

	::System::String* ACEBAIJBHOK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NFABOHKJFKO_ACEBAIJBHOK_OFFSET))(this);
	}

	::System::Int32 DGDNNIDDILI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NFABOHKJFKO_DGDNNIDDILI_OFFSET))(this);
	}

	/*
	::NFABOHKJFKO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NFABOHKJFKO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NFABOHKJFKO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* BNPJLLFLDKH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NFABOHKJFKO_BNPJLLFLDKH_OFFSET))(this);
	}

	::System::Int32 GLJHFBHHFFD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NFABOHKJFKO_GLJHFBHHFFD_OFFSET))(this);
	}

	::System::Int32 BHBBLLINCMF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NFABOHKJFKO_BHBBLLINCMF_OFFSET))(this);
	}

	::System::String* PHGFOEFOAEE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NFABOHKJFKO_PHGFOEFOAEE_OFFSET))(this);
	}
};
