#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define PNFEJBGJJID_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1F166430)
#define PNFEJBGJJID_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define PNFEJBGJJID_DHIDLCCPLAE_OFFSET UNITYSDK_OFFSET(0x7A26F0)
#define PNFEJBGJJID_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PNFEJBGJJID_GDMLCOIFDJC_OFFSET UNITYSDK_OFFSET(0x7A2670)
#define PNFEJBGJJID_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PNFEJBGJJID_MPBIFLLLLAB_OFFSET UNITYSDK_OFFSET(0x7A06B0)
#define PNFEJBGJJID_PBMEPENDDJD_OFFSET UNITYSDK_OFFSET(0x7A0650)
#define PNFEJBGJJID___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PNFEJBGJJID_TypeDefinitionIndex = 14217;

struct alignas(4) PNFEJBGJJID
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PNFEJBGJJID_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PNFEJBGJJID___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 DHIDLCCPLAE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PNFEJBGJJID_DHIDLCCPLAE_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PNFEJBGJJID_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	static ::PNFEJBGJJID AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::PNFEJBGJJID(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + PNFEJBGJJID_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::PNFEJBGJJID FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PNFEJBGJJID(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PNFEJBGJJID_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean GDMLCOIFDJC(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + PNFEJBGJJID_GDMLCOIFDJC_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 PBMEPENDDJD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PNFEJBGJJID_PBMEPENDDJD_OFFSET))(this);
	}

	::System::Boolean MPBIFLLLLAB(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + PNFEJBGJJID_MPBIFLLLLAB_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
