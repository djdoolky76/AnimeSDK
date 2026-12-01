#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define FNFDFLJILKK_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x174FFA90)
#define FNFDFLJILKK_BHNILFNAEDK_OFFSET UNITYSDK_OFFSET(0x7A26F0)
#define FNFDFLJILKK_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define FNFDFLJILKK_DMCLPLHDKDC_OFFSET UNITYSDK_OFFSET(0x7A0E90)
#define FNFDFLJILKK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define FNFDFLJILKK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FNFDFLJILKK_GGOJJFEPMIP_OFFSET UNITYSDK_OFFSET(0x7A2670)
#define FNFDFLJILKK_GLJHFBHHFFD_OFFSET UNITYSDK_OFFSET(0x79B640)
#define FNFDFLJILKK_JNLINEHOHEE_OFFSET UNITYSDK_OFFSET(0x79B2F0)
#define FNFDFLJILKK_LIBOFPCGONN_OFFSET UNITYSDK_OFFSET(0x7A0F10)
#define FNFDFLJILKK_PCOEABHGGFA_OFFSET UNITYSDK_OFFSET(0x79B350)
#define FNFDFLJILKK___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int FNFDFLJILKK_TypeDefinitionIndex = 10605;

struct alignas(4) FNFDFLJILKK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNFDFLJILKK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FNFDFLJILKK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 GLJHFBHHFFD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FNFDFLJILKK_GLJHFBHHFFD_OFFSET))(this);
	}

	/*
	::FNFDFLJILKK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FNFDFLJILKK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FNFDFLJILKK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean PCOEABHGGFA(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + FNFDFLJILKK_PCOEABHGGFA_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 BHNILFNAEDK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FNFDFLJILKK_BHNILFNAEDK_OFFSET))(this);
	}

	::System::Int32 LIBOFPCGONN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FNFDFLJILKK_LIBOFPCGONN_OFFSET))(this);
	}

	::System::Int32 JNLINEHOHEE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FNFDFLJILKK_JNLINEHOHEE_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FNFDFLJILKK_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Boolean GGOJJFEPMIP(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + FNFDFLJILKK_GGOJJFEPMIP_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean DMCLPLHDKDC(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + FNFDFLJILKK_DMCLPLHDKDC_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::FNFDFLJILKK AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::FNFDFLJILKK(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + FNFDFLJILKK_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
