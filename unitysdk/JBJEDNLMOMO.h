#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MBEJEDDNLOH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define JBJEDNLMOMO_AEHOKOFACDP_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define JBJEDNLMOMO_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1CB9E210)
#define JBJEDNLMOMO_FIAHBPKHBIG_OFFSET UNITYSDK_OFFSET(0x79A880)
#define JBJEDNLMOMO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define JBJEDNLMOMO_GBEAFKPPJEN_OFFSET UNITYSDK_OFFSET(0x7FB3F0)
#define JBJEDNLMOMO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JBJEDNLMOMO_LHMJLMFFJEJ_OFFSET UNITYSDK_OFFSET(0x79B3D0)
#define JBJEDNLMOMO_NEMCLDNNFKB_OFFSET UNITYSDK_OFFSET(0x7A9920)
#define JBJEDNLMOMO_NIGHGCPNHPP_OFFSET UNITYSDK_OFFSET(0x7A7D70)
#define JBJEDNLMOMO_NLFLNGALDMJ_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define JBJEDNLMOMO_PDFBBBKDHHF_OFFSET UNITYSDK_OFFSET(0x79B640)
#define JBJEDNLMOMO___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JBJEDNLMOMO_TypeDefinitionIndex = 12887;

struct alignas(4) JBJEDNLMOMO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JBJEDNLMOMO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JBJEDNLMOMO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::JBJEDNLMOMO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JBJEDNLMOMO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JBJEDNLMOMO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean GBEAFKPPJEN(::System::Int32 NGPKCPFNILA, ::MBEJEDDNLOH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MBEJEDDNLOH&))((::PBYTE)hIl2Cpp + JBJEDNLMOMO_GBEAFKPPJEN_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* NLFLNGALDMJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JBJEDNLMOMO_NLFLNGALDMJ_OFFSET))(this);
	}

	::System::Int32 LHMJLMFFJEJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JBJEDNLMOMO_LHMJLMFFJEJ_OFFSET))(this);
	}

	::System::Int32 NIGHGCPNHPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JBJEDNLMOMO_NIGHGCPNHPP_OFFSET))(this);
	}

	/*
	static ::JBJEDNLMOMO AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::JBJEDNLMOMO(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + JBJEDNLMOMO_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 FIAHBPKHBIG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JBJEDNLMOMO_FIAHBPKHBIG_OFFSET))(this);
	}

	::System::Boolean NEMCLDNNFKB(::System::Int32 NGPKCPFNILA, ::MBEJEDDNLOH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MBEJEDDNLOH&))((::PBYTE)hIl2Cpp + JBJEDNLMOMO_NEMCLDNNFKB_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 PDFBBBKDHHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JBJEDNLMOMO_PDFBBBKDHHF_OFFSET))(this);
	}

	::System::Int32 AEHOKOFACDP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JBJEDNLMOMO_AEHOKOFACDP_OFFSET))(this);
	}
};
