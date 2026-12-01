#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define OFEALNBPJAL_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1DA24B30)
#define OFEALNBPJAL_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define OFEALNBPJAL_CCDNMIDOCMH_OFFSET UNITYSDK_OFFSET(0x7A06B0)
#define OFEALNBPJAL_CGAGJAOJKCH_OFFSET UNITYSDK_OFFSET(0x79F910)
#define OFEALNBPJAL_CKIBKAKPGHF_OFFSET UNITYSDK_OFFSET(0x79F730)
#define OFEALNBPJAL_FCNPIFBJBDI_OFFSET UNITYSDK_OFFSET(0x79F390)
#define OFEALNBPJAL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define OFEALNBPJAL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OFEALNBPJAL_GGLIPPNGMBF_OFFSET UNITYSDK_OFFSET(0x79B270)
#define OFEALNBPJAL_GJPKCCEDCCE_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define OFEALNBPJAL_HMDEJPBEHFP_OFFSET UNITYSDK_OFFSET(0x79EC60)
#define OFEALNBPJAL_JFJCHHPFFDJ_OFFSET UNITYSDK_OFFSET(0x7A26F0)
#define OFEALNBPJAL_KLMJCGKDNAH_OFFSET UNITYSDK_OFFSET(0x7A0650)
#define OFEALNBPJAL_MJLNDNEPFKD_OFFSET UNITYSDK_OFFSET(0x79B350)
#define OFEALNBPJAL_MLKOCHLNPJN_OFFSET UNITYSDK_OFFSET(0x79B2F0)
#define OFEALNBPJAL_MPFDACGCBCH_OFFSET UNITYSDK_OFFSET(0x7A2670)
#define OFEALNBPJAL_OADLBCDDNFL_OFFSET UNITYSDK_OFFSET(0x79B430)
#define OFEALNBPJAL___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int OFEALNBPJAL_TypeDefinitionIndex = 12283;

struct alignas(4) OFEALNBPJAL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OFEALNBPJAL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OFEALNBPJAL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::OFEALNBPJAL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OFEALNBPJAL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OFEALNBPJAL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean GGLIPPNGMBF(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + OFEALNBPJAL_GGLIPPNGMBF_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean MJLNDNEPFKD(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + OFEALNBPJAL_MJLNDNEPFKD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean CCDNMIDOCMH(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + OFEALNBPJAL_CCDNMIDOCMH_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OFEALNBPJAL_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 HMDEJPBEHFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OFEALNBPJAL_HMDEJPBEHFP_OFFSET))(this);
	}

	::System::String* GJPKCCEDCCE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OFEALNBPJAL_GJPKCCEDCCE_OFFSET))(this);
	}

	::System::String* CGAGJAOJKCH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OFEALNBPJAL_CGAGJAOJKCH_OFFSET))(this);
	}

	::System::Int32 CKIBKAKPGHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OFEALNBPJAL_CKIBKAKPGHF_OFFSET))(this);
	}

	::System::Boolean MPFDACGCBCH(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + OFEALNBPJAL_MPFDACGCBCH_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::OFEALNBPJAL AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::OFEALNBPJAL(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + OFEALNBPJAL_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 MLKOCHLNPJN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OFEALNBPJAL_MLKOCHLNPJN_OFFSET))(this);
	}

	::System::Int32 OADLBCDDNFL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OFEALNBPJAL_OADLBCDDNFL_OFFSET))(this);
	}

	::System::Int32 JFJCHHPFFDJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OFEALNBPJAL_JFJCHHPFFDJ_OFFSET))(this);
	}

	::System::Int32 KLMJCGKDNAH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OFEALNBPJAL_KLMJCGKDNAH_OFFSET))(this);
	}

	::System::String* FCNPIFBJBDI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OFEALNBPJAL_FCNPIFBJBDI_OFFSET))(this);
	}
};
