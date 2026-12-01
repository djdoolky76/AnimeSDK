#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define NFJEDLEPLJO_ABBBPHGMKFO_OFFSET UNITYSDK_OFFSET(0x7A96D0)
#define NFJEDLEPLJO_AEPDDBBEKLL_OFFSET UNITYSDK_OFFSET(0x7A1F80)
#define NFJEDLEPLJO_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1BB8C5D0)
#define NFJEDLEPLJO_DCPBKDONDPA_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define NFJEDLEPLJO_FIPMHLBJEAF_OFFSET UNITYSDK_OFFSET(0x79F910)
#define NFJEDLEPLJO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define NFJEDLEPLJO_FKLPNMMHLCE_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define NFJEDLEPLJO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NFJEDLEPLJO_KJKKDHBAGAC_OFFSET UNITYSDK_OFFSET(0x79B490)
#define NFJEDLEPLJO_KMKAKMAMOLF_OFFSET UNITYSDK_OFFSET(0x79C250)
#define NFJEDLEPLJO_LPKHHNMHAEJ_OFFSET UNITYSDK_OFFSET(0x7A2160)
#define NFJEDLEPLJO_NIAAPJHAFJH_OFFSET UNITYSDK_OFFSET(0x7A80C0)
#define NFJEDLEPLJO_OOKEEBOKIJF_OFFSET UNITYSDK_OFFSET(0x79A880)
#define NFJEDLEPLJO___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int NFJEDLEPLJO_TypeDefinitionIndex = 9872;

struct alignas(4) NFJEDLEPLJO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NFJEDLEPLJO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NFJEDLEPLJO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::NFJEDLEPLJO AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::NFJEDLEPLJO(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + NFJEDLEPLJO_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 OOKEEBOKIJF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NFJEDLEPLJO_OOKEEBOKIJF_OFFSET))(this);
	}

	::System::Boolean ABBBPHGMKFO(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + NFJEDLEPLJO_ABBBPHGMKFO_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 KJKKDHBAGAC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NFJEDLEPLJO_KJKKDHBAGAC_OFFSET))(this);
	}

	::System::Boolean NIAAPJHAFJH(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + NFJEDLEPLJO_NIAAPJHAFJH_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* FIPMHLBJEAF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NFJEDLEPLJO_FIPMHLBJEAF_OFFSET))(this);
	}

	::System::Int32 LPKHHNMHAEJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NFJEDLEPLJO_LPKHHNMHAEJ_OFFSET))(this);
	}

	::System::Int32 AEPDDBBEKLL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NFJEDLEPLJO_AEPDDBBEKLL_OFFSET))(this);
	}

	/*
	::NFJEDLEPLJO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NFJEDLEPLJO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NFJEDLEPLJO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 KMKAKMAMOLF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NFJEDLEPLJO_KMKAKMAMOLF_OFFSET))(this);
	}

	::System::Int32 FKLPNMMHLCE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NFJEDLEPLJO_FKLPNMMHLCE_OFFSET))(this);
	}

	::System::Int32 DCPBKDONDPA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NFJEDLEPLJO_DCPBKDONDPA_OFFSET))(this);
	}
};
