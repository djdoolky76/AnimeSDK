#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define CHFDFDNMBND_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17AE27F0)
#define CHFDFDNMBND_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define CHFDFDNMBND_EBGOAMBEEJF_OFFSET UNITYSDK_OFFSET(0x79B270)
#define CHFDFDNMBND_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define CHFDFDNMBND_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CHFDFDNMBND_GFEGNHPNPLF_OFFSET UNITYSDK_OFFSET(0x7A26F0)
#define CHFDFDNMBND_JDKPHDNIPDF_OFFSET UNITYSDK_OFFSET(0x79B430)
#define CHFDFDNMBND_NEAHBJKKLAM_OFFSET UNITYSDK_OFFSET(0x7A2670)
#define CHFDFDNMBND___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int CHFDFDNMBND_TypeDefinitionIndex = 15506;

struct alignas(4) CHFDFDNMBND
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHFDFDNMBND_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CHFDFDNMBND___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 JDKPHDNIPDF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHFDFDNMBND_JDKPHDNIPDF_OFFSET))(this);
	}

	::System::Int32 GFEGNHPNPLF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHFDFDNMBND_GFEGNHPNPLF_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHFDFDNMBND_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	static ::CHFDFDNMBND AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::CHFDFDNMBND(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + CHFDFDNMBND_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Boolean EBGOAMBEEJF(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + CHFDFDNMBND_EBGOAMBEEJF_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean NEAHBJKKLAM(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + CHFDFDNMBND_NEAHBJKKLAM_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::CHFDFDNMBND FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CHFDFDNMBND(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CHFDFDNMBND_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
