#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define EOLPMFOHHOA_AECBDNDAOJG_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define EOLPMFOHHOA_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16DE2AA0)
#define EOLPMFOHHOA_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define EOLPMFOHHOA_CAKCINDMHIM_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define EOLPMFOHHOA_CBCNENDFJMC_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define EOLPMFOHHOA_EIBOGGPIGPI_OFFSET UNITYSDK_OFFSET(0x79B490)
#define EOLPMFOHHOA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define EOLPMFOHHOA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EOLPMFOHHOA_HKILODMPGOJ_OFFSET UNITYSDK_OFFSET(0x79BD30)
#define EOLPMFOHHOA_JONMICJOGHF_OFFSET UNITYSDK_OFFSET(0x7A8000)
#define EOLPMFOHHOA_MHMAIBDMFJB_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define EOLPMFOHHOA_NCHBABHEKKP_OFFSET UNITYSDK_OFFSET(0x79BE10)
#define EOLPMFOHHOA_PIDGPJFNKMD_OFFSET UNITYSDK_OFFSET(0x79F730)
#define EOLPMFOHHOA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int EOLPMFOHHOA_TypeDefinitionIndex = 11997;

struct alignas(4) EOLPMFOHHOA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EOLPMFOHHOA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EOLPMFOHHOA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 PIDGPJFNKMD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EOLPMFOHHOA_PIDGPJFNKMD_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EOLPMFOHHOA_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	::EOLPMFOHHOA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EOLPMFOHHOA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EOLPMFOHHOA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 EIBOGGPIGPI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EOLPMFOHHOA_EIBOGGPIGPI_OFFSET))(this);
	}

	::System::String* CBCNENDFJMC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EOLPMFOHHOA_CBCNENDFJMC_OFFSET))(this);
	}

	::System::String* AECBDNDAOJG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EOLPMFOHHOA_AECBDNDAOJG_OFFSET))(this);
	}

	/*
	static ::EOLPMFOHHOA AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::EOLPMFOHHOA(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + EOLPMFOHHOA_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 CAKCINDMHIM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EOLPMFOHHOA_CAKCINDMHIM_OFFSET))(this);
	}

	::System::Int32 MHMAIBDMFJB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EOLPMFOHHOA_MHMAIBDMFJB_OFFSET))(this);
	}

	::System::Int32 JONMICJOGHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EOLPMFOHHOA_JONMICJOGHF_OFFSET))(this);
	}

	::System::Int32 HKILODMPGOJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EOLPMFOHHOA_HKILODMPGOJ_OFFSET))(this);
	}

	::System::Boolean NCHBABHEKKP(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + EOLPMFOHHOA_NCHBABHEKKP_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
