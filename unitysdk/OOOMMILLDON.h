#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define OOOMMILLDON_AFMLKFJNGNF_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define OOOMMILLDON_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1D80DD80)
#define OOOMMILLDON_BFNCIKBAHGH_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define OOOMMILLDON_BJOGCCOIGFN_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define OOOMMILLDON_BNILDPEGMNH_OFFSET UNITYSDK_OFFSET(0x79E5D0)
#define OOOMMILLDON_CEDBEKNKKEP_OFFSET UNITYSDK_OFFSET(0x79B560)
#define OOOMMILLDON_CMOHKOPJHMN_OFFSET UNITYSDK_OFFSET(0x79B430)
#define OOOMMILLDON_CPFPLLEEDON_OFFSET UNITYSDK_OFFSET(0x79B350)
#define OOOMMILLDON_DILIDJFDAII_OFFSET UNITYSDK_OFFSET(0x79B5C0)
#define OOOMMILLDON_DLHJJGKMBCD_OFFSET UNITYSDK_OFFSET(0x79F390)
#define OOOMMILLDON_EOPGHKGHACH_OFFSET UNITYSDK_OFFSET(0x79B3D0)
#define OOOMMILLDON_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define OOOMMILLDON_FKBAOCEJIMI_OFFSET UNITYSDK_OFFSET(0x79B2F0)
#define OOOMMILLDON_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OOOMMILLDON_HPFNNBIHOAD_OFFSET UNITYSDK_OFFSET(0x79A880)
#define OOOMMILLDON_JJCJPICOIBJ_OFFSET UNITYSDK_OFFSET(0x79B4E0)
#define OOOMMILLDON_KJKFAGNEMCA_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define OOOMMILLDON_LFOBHNJPPCA_OFFSET UNITYSDK_OFFSET(0x79B270)
#define OOOMMILLDON_MONLKBHNFHE_OFFSET UNITYSDK_OFFSET(0x79BFE0)
#define OOOMMILLDON___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int OOOMMILLDON_TypeDefinitionIndex = 17679;

struct alignas(4) OOOMMILLDON
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OOOMMILLDON_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OOOMMILLDON___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 CMOHKOPJHMN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OOOMMILLDON_CMOHKOPJHMN_OFFSET))(this);
	}

	::System::String* MONLKBHNFHE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OOOMMILLDON_MONLKBHNFHE_OFFSET))(this);
	}

	/*
	::OOOMMILLDON FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OOOMMILLDON(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OOOMMILLDON_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* DLHJJGKMBCD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OOOMMILLDON_DLHJJGKMBCD_OFFSET))(this);
	}

	::System::String* AFMLKFJNGNF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OOOMMILLDON_AFMLKFJNGNF_OFFSET))(this);
	}

	::System::Boolean DILIDJFDAII(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + OOOMMILLDON_DILIDJFDAII_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean LFOBHNJPPCA(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + OOOMMILLDON_LFOBHNJPPCA_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 CEDBEKNKKEP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OOOMMILLDON_CEDBEKNKKEP_OFFSET))(this);
	}

	::System::Boolean CPFPLLEEDON(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + OOOMMILLDON_CPFPLLEEDON_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 BFNCIKBAHGH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OOOMMILLDON_BFNCIKBAHGH_OFFSET))(this);
	}

	::System::String* BNILDPEGMNH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OOOMMILLDON_BNILDPEGMNH_OFFSET))(this);
	}

	/*
	static ::OOOMMILLDON AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::OOOMMILLDON(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + OOOMMILLDON_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 HPFNNBIHOAD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OOOMMILLDON_HPFNNBIHOAD_OFFSET))(this);
	}

	::System::Boolean JJCJPICOIBJ(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + OOOMMILLDON_JJCJPICOIBJ_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* KJKFAGNEMCA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OOOMMILLDON_KJKFAGNEMCA_OFFSET))(this);
	}

	::System::Int32 FKBAOCEJIMI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OOOMMILLDON_FKBAOCEJIMI_OFFSET))(this);
	}

	::System::Int32 EOPGHKGHACH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OOOMMILLDON_EOPGHKGHACH_OFFSET))(this);
	}

	::System::Int32 BJOGCCOIGFN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OOOMMILLDON_BJOGCCOIGFN_OFFSET))(this);
	}
};
