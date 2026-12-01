#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/BFLKIIHEDAF.h"

namespace FlatBuffers { class ByteBuffer; }

#define BKGHONPGGHA_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x190A64E0)
#define BKGHONPGGHA_BIOKNIPCOPO_OFFSET UNITYSDK_OFFSET(0x7B79A0)
#define BKGHONPGGHA_CEENKBPGPDF_OFFSET UNITYSDK_OFFSET(0x79B430)
#define BKGHONPGGHA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define BKGHONPGGHA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BKGHONPGGHA_HHKFOLMONNE_OFFSET UNITYSDK_OFFSET(0x7A0E90)
#define BKGHONPGGHA_HMDEJPBEHFP_OFFSET UNITYSDK_OFFSET(0x79A880)
#define BKGHONPGGHA_OEHGPIDFPOO_OFFSET UNITYSDK_OFFSET(0x7A0F10)
#define BKGHONPGGHA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int BKGHONPGGHA_TypeDefinitionIndex = 15245;

struct alignas(4) BKGHONPGGHA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BKGHONPGGHA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BKGHONPGGHA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean HHKFOLMONNE(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + BKGHONPGGHA_HHKFOLMONNE_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::BKGHONPGGHA AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::BKGHONPGGHA(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + BKGHONPGGHA_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 OEHGPIDFPOO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BKGHONPGGHA_OEHGPIDFPOO_OFFSET))(this);
	}

	/*
	::BKGHONPGGHA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BKGHONPGGHA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BKGHONPGGHA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 CEENKBPGPDF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BKGHONPGGHA_CEENKBPGPDF_OFFSET))(this);
	}

	::System::Int32 HMDEJPBEHFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BKGHONPGGHA_HMDEJPBEHFP_OFFSET))(this);
	}

	::System::Boolean BIOKNIPCOPO(::System::Int32 NGPKCPFNILA, ::BFLKIIHEDAF& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BFLKIIHEDAF&))((::PBYTE)hIl2Cpp + BKGHONPGGHA_BIOKNIPCOPO_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
