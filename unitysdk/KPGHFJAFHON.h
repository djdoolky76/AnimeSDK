#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define KPGHFJAFHON_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17C45990)
#define KPGHFJAFHON_DAMNNBDKCGE_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define KPGHFJAFHON_EKJBKNHJNBH_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define KPGHFJAFHON_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KPGHFJAFHON_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KPGHFJAFHON_LFDOGEGBIIG_OFFSET UNITYSDK_OFFSET(0x79A880)
#define KPGHFJAFHON_MBDJEGKABAO_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define KPGHFJAFHON___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KPGHFJAFHON_TypeDefinitionIndex = 13913;

struct alignas(4) KPGHFJAFHON
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPGHFJAFHON_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KPGHFJAFHON___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* EKJBKNHJNBH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPGHFJAFHON_EKJBKNHJNBH_OFFSET))(this);
	}

	::System::Int32 MBDJEGKABAO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KPGHFJAFHON_MBDJEGKABAO_OFFSET))(this);
	}

	::System::Int32 LFDOGEGBIIG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KPGHFJAFHON_LFDOGEGBIIG_OFFSET))(this);
	}

	/*
	static ::KPGHFJAFHON AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::KPGHFJAFHON(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + KPGHFJAFHON_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::KPGHFJAFHON FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KPGHFJAFHON(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KPGHFJAFHON_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* DAMNNBDKCGE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPGHFJAFHON_DAMNNBDKCGE_OFFSET))(this);
	}
};
