#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/ECKKMHGKIKI.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define AHFPNDNJBNJ_BADMPMAMJEF_OFFSET UNITYSDK_OFFSET(0x7A1F80)
#define AHFPNDNJBNJ_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define AHFPNDNJBNJ_CCIBJFIBMNP_OFFSET UNITYSDK_OFFSET(0x8247E0)
#define AHFPNDNJBNJ_CKIBKAKPGHF_OFFSET UNITYSDK_OFFSET(0x79C250)
#define AHFPNDNJBNJ_FAJAJFOLGKD_OFFSET UNITYSDK_OFFSET(0x79B490)
#define AHFPNDNJBNJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define AHFPNDNJBNJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AHFPNDNJBNJ_GKMNPMMDLMK_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define AHFPNDNJBNJ_JONMICJOGHF_OFFSET UNITYSDK_OFFSET(0x79F990)
#define AHFPNDNJBNJ_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define AHFPNDNJBNJ_NIPKLHBNIAC_OFFSET UNITYSDK_OFFSET(0x824860)
#define AHFPNDNJBNJ_PAFBDEAKNMI_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define AHFPNDNJBNJ_POMFFDOFKFI_OFFSET UNITYSDK_OFFSET(0x7A2160)
#define AHFPNDNJBNJ___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int AHFPNDNJBNJ_TypeDefinitionIndex = 17737;

struct alignas(4) AHFPNDNJBNJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHFPNDNJBNJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AHFPNDNJBNJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 CKIBKAKPGHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHFPNDNJBNJ_CKIBKAKPGHF_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHFPNDNJBNJ_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::String* GKMNPMMDLMK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHFPNDNJBNJ_GKMNPMMDLMK_OFFSET))(this);
	}

	::System::Boolean CCIBJFIBMNP(::System::Int32 NGPKCPFNILA, ::ECKKMHGKIKI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ECKKMHGKIKI&))((::PBYTE)hIl2Cpp + AHFPNDNJBNJ_CCIBJFIBMNP_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHFPNDNJBNJ_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 JONMICJOGHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHFPNDNJBNJ_JONMICJOGHF_OFFSET))(this);
	}

	::System::Boolean NIPKLHBNIAC(::System::Int32 NGPKCPFNILA, ::ECKKMHGKIKI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ECKKMHGKIKI&))((::PBYTE)hIl2Cpp + AHFPNDNJBNJ_NIPKLHBNIAC_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 FAJAJFOLGKD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHFPNDNJBNJ_FAJAJFOLGKD_OFFSET))(this);
	}

	/*
	::AHFPNDNJBNJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AHFPNDNJBNJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AHFPNDNJBNJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 PAFBDEAKNMI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHFPNDNJBNJ_PAFBDEAKNMI_OFFSET))(this);
	}

	::System::Int32 BADMPMAMJEF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHFPNDNJBNJ_BADMPMAMJEF_OFFSET))(this);
	}

	::System::Int32 POMFFDOFKFI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHFPNDNJBNJ_POMFFDOFKFI_OFFSET))(this);
	}
};
