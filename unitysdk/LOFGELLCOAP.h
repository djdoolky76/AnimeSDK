#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MBEJEDDNLOH.h"

namespace FlatBuffers { class ByteBuffer; }

#define LOFGELLCOAP_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1892A770)
#define LOFGELLCOAP_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define LOFGELLCOAP_CAFNJJEINLA_OFFSET UNITYSDK_OFFSET(0x7A1F80)
#define LOFGELLCOAP_DLMDEBCPHFE_OFFSET UNITYSDK_OFFSET(0x79F990)
#define LOFGELLCOAP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define LOFGELLCOAP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LOFGELLCOAP_HKKMEIHDJPE_OFFSET UNITYSDK_OFFSET(0x836830)
#define LOFGELLCOAP_LILMNEPLPKG_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define LOFGELLCOAP___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int LOFGELLCOAP_TypeDefinitionIndex = 9444;

struct alignas(4) LOFGELLCOAP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOFGELLCOAP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LOFGELLCOAP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LOFGELLCOAP_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 LILMNEPLPKG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LOFGELLCOAP_LILMNEPLPKG_OFFSET))(this);
	}

	::System::Int32 CAFNJJEINLA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LOFGELLCOAP_CAFNJJEINLA_OFFSET))(this);
	}

	/*
	static ::LOFGELLCOAP AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::LOFGELLCOAP(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + LOFGELLCOAP_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Boolean HKKMEIHDJPE(::System::Int32 NGPKCPFNILA, ::MBEJEDDNLOH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MBEJEDDNLOH&))((::PBYTE)hIl2Cpp + LOFGELLCOAP_HKKMEIHDJPE_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 DLMDEBCPHFE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LOFGELLCOAP_DLMDEBCPHFE_OFFSET))(this);
	}

	/*
	::LOFGELLCOAP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LOFGELLCOAP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LOFGELLCOAP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
