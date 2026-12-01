#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define AONKKKDGJCF_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1527A4C0)
#define AONKKKDGJCF_BGPJADIOIPN_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define AONKKKDGJCF_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define AONKKKDGJCF_DFNJCCLKMIP_OFFSET UNITYSDK_OFFSET(0x7B76E0)
#define AONKKKDGJCF_DJKMNGHELDI_OFFSET UNITYSDK_OFFSET(0x79C190)
#define AONKKKDGJCF_FJAPALNDOAP_OFFSET UNITYSDK_OFFSET(0x79B690)
#define AONKKKDGJCF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define AONKKKDGJCF_FOCOCNCHDEO_OFFSET UNITYSDK_OFFSET(0x796130)
#define AONKKKDGJCF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AONKKKDGJCF_GMHOELHECDF_OFFSET UNITYSDK_OFFSET(0x79F780)
#define AONKKKDGJCF_HMBCJJHILGL_OFFSET UNITYSDK_OFFSET(0x7A9BD0)
#define AONKKKDGJCF_IDLCOFHNLOG_OFFSET UNITYSDK_OFFSET(0x7A9FF0)
#define AONKKKDGJCF_IGHOBMMDNOF_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define AONKKKDGJCF_IOMCBMILBKH_OFFSET UNITYSDK_OFFSET(0x79C2A0)
#define AONKKKDGJCF_JBIKBFEDLLM_OFFSET UNITYSDK_OFFSET(0x79E5D0)
#define AONKKKDGJCF_JGPBCJBDMNP_OFFSET UNITYSDK_OFFSET(0x79E330)
#define AONKKKDGJCF_JIGJKHEHCCE_OFFSET UNITYSDK_OFFSET(0x79F490)
#define AONKKKDGJCF_JJACGPKJPGF_OFFSET UNITYSDK_OFFSET(0x7AA590)
#define AONKKKDGJCF_NDFEDLCBNMG_OFFSET UNITYSDK_OFFSET(0x79F550)
#define AONKKKDGJCF_NFOIPNIPBJC_OFFSET UNITYSDK_OFFSET(0x7B7820)
#define AONKKKDGJCF_NIHJEHLKBKF_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define AONKKKDGJCF_PHIGBIPBCFM_OFFSET UNITYSDK_OFFSET(0x79FDC0)
#define AONKKKDGJCF_PPMPKOAKIDG_OFFSET UNITYSDK_OFFSET(0x79F0F0)
#define AONKKKDGJCF___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int AONKKKDGJCF_TypeDefinitionIndex = 17362;

struct alignas(4) AONKKKDGJCF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AONKKKDGJCF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AONKKKDGJCF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::AONKKKDGJCF AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::AONKKKDGJCF(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + AONKKKDGJCF_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Boolean NFOIPNIPBJC(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + AONKKKDGJCF_NFOIPNIPBJC_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean JIGJKHEHCCE(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + AONKKKDGJCF_JIGJKHEHCCE_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 IOMCBMILBKH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AONKKKDGJCF_IOMCBMILBKH_OFFSET))(this);
	}

	::System::Int32 IDLCOFHNLOG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AONKKKDGJCF_IDLCOFHNLOG_OFFSET))(this);
	}

	::System::Int32 JJACGPKJPGF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AONKKKDGJCF_JJACGPKJPGF_OFFSET))(this);
	}

	::System::Boolean PPMPKOAKIDG(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + AONKKKDGJCF_PPMPKOAKIDG_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean FJAPALNDOAP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AONKKKDGJCF_FJAPALNDOAP_OFFSET))(this);
	}

	::System::Int32 FOCOCNCHDEO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AONKKKDGJCF_FOCOCNCHDEO_OFFSET))(this);
	}

	/*
	::AONKKKDGJCF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AONKKKDGJCF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AONKKKDGJCF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 NIHJEHLKBKF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AONKKKDGJCF_NIHJEHLKBKF_OFFSET))(this);
	}

	::System::Boolean DFNJCCLKMIP(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + AONKKKDGJCF_DFNJCCLKMIP_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 GMHOELHECDF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AONKKKDGJCF_GMHOELHECDF_OFFSET))(this);
	}

	::System::String* JBIKBFEDLLM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AONKKKDGJCF_JBIKBFEDLLM_OFFSET))(this);
	}

	::System::Boolean PHIGBIPBCFM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AONKKKDGJCF_PHIGBIPBCFM_OFFSET))(this);
	}

	::System::Int32 DJKMNGHELDI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AONKKKDGJCF_DJKMNGHELDI_OFFSET))(this);
	}

	::System::String* BGPJADIOIPN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AONKKKDGJCF_BGPJADIOIPN_OFFSET))(this);
	}

	::System::String* JGPBCJBDMNP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AONKKKDGJCF_JGPBCJBDMNP_OFFSET))(this);
	}

	::System::Boolean NDFEDLCBNMG(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + AONKKKDGJCF_NDFEDLCBNMG_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean HMBCJJHILGL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AONKKKDGJCF_HMBCJJHILGL_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AONKKKDGJCF_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* IGHOBMMDNOF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AONKKKDGJCF_IGHOBMMDNOF_OFFSET))(this);
	}
};
