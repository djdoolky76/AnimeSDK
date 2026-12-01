#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define NLCLKAFGKFB_ALANFCKBJGA_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define NLCLKAFGKFB_BEKFDHHEIDD_OFFSET UNITYSDK_OFFSET(0x7A81E0)
#define NLCLKAFGKFB_BFNCIKBAHGH_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define NLCLKAFGKFB_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define NLCLKAFGKFB_BNLBAHAOMLP_OFFSET UNITYSDK_OFFSET(0x79E5D0)
#define NLCLKAFGKFB_CJNOENMNJDI_OFFSET UNITYSDK_OFFSET(0x7A21C0)
#define NLCLKAFGKFB_DICIKGALOBG_OFFSET UNITYSDK_OFFSET(0x79F990)
#define NLCLKAFGKFB_EPAALOHKDPC_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define NLCLKAFGKFB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define NLCLKAFGKFB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NLCLKAFGKFB_IPOMNGBGJJF_OFFSET UNITYSDK_OFFSET(0x79C250)
#define NLCLKAFGKFB_JNMNEFIEEOA_OFFSET UNITYSDK_OFFSET(0x79F390)
#define NLCLKAFGKFB_LKCAOAIGCEE_OFFSET UNITYSDK_OFFSET(0x79F910)
#define NLCLKAFGKFB_MHDPCPKPJLB_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define NLCLKAFGKFB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int NLCLKAFGKFB_TypeDefinitionIndex = 10683;

struct alignas(4) NLCLKAFGKFB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NLCLKAFGKFB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NLCLKAFGKFB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ALANFCKBJGA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NLCLKAFGKFB_ALANFCKBJGA_OFFSET))(this);
	}

	::System::Boolean BEKFDHHEIDD(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + NLCLKAFGKFB_BEKFDHHEIDD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NLCLKAFGKFB_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 CJNOENMNJDI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NLCLKAFGKFB_CJNOENMNJDI_OFFSET))(this);
	}

	::System::String* JNMNEFIEEOA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NLCLKAFGKFB_JNMNEFIEEOA_OFFSET))(this);
	}

	/*
	::NLCLKAFGKFB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NLCLKAFGKFB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NLCLKAFGKFB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BFNCIKBAHGH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NLCLKAFGKFB_BFNCIKBAHGH_OFFSET))(this);
	}

	::System::Int32 IPOMNGBGJJF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NLCLKAFGKFB_IPOMNGBGJJF_OFFSET))(this);
	}

	::System::Int32 EPAALOHKDPC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NLCLKAFGKFB_EPAALOHKDPC_OFFSET))(this);
	}

	::System::String* MHDPCPKPJLB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NLCLKAFGKFB_MHDPCPKPJLB_OFFSET))(this);
	}

	::System::String* BNLBAHAOMLP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NLCLKAFGKFB_BNLBAHAOMLP_OFFSET))(this);
	}

	::System::Int32 DICIKGALOBG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NLCLKAFGKFB_DICIKGALOBG_OFFSET))(this);
	}

	::System::String* LKCAOAIGCEE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NLCLKAFGKFB_LKCAOAIGCEE_OFFSET))(this);
	}
};
