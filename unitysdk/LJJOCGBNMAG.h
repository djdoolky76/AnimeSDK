#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define LJJOCGBNMAG_AFPJNIOHOMI_OFFSET UNITYSDK_OFFSET(0x7A06B0)
#define LJJOCGBNMAG_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1D8F1A10)
#define LJJOCGBNMAG_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define LJJOCGBNMAG_DNFDCBMPNAB_OFFSET UNITYSDK_OFFSET(0x79B270)
#define LJJOCGBNMAG_EBPPEHLAPBJ_OFFSET UNITYSDK_OFFSET(0x7A26F0)
#define LJJOCGBNMAG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define LJJOCGBNMAG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LJJOCGBNMAG_HDBDPOJPCAG_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define LJJOCGBNMAG_HFNMEPIIGED_OFFSET UNITYSDK_OFFSET(0x7A2670)
#define LJJOCGBNMAG_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define LJJOCGBNMAG_KKGFMNBMCBE_OFFSET UNITYSDK_OFFSET(0x7A0650)
#define LJJOCGBNMAG_LFFHEKPFBEK_OFFSET UNITYSDK_OFFSET(0x79B430)
#define LJJOCGBNMAG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int LJJOCGBNMAG_TypeDefinitionIndex = 12555;

struct alignas(4) LJJOCGBNMAG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LJJOCGBNMAG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LJJOCGBNMAG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 EBPPEHLAPBJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LJJOCGBNMAG_EBPPEHLAPBJ_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LJJOCGBNMAG_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* HDBDPOJPCAG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LJJOCGBNMAG_HDBDPOJPCAG_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LJJOCGBNMAG_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean AFPJNIOHOMI(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + LJJOCGBNMAG_AFPJNIOHOMI_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::LJJOCGBNMAG AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::LJJOCGBNMAG(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + LJJOCGBNMAG_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Boolean HFNMEPIIGED(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + LJJOCGBNMAG_HFNMEPIIGED_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean DNFDCBMPNAB(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + LJJOCGBNMAG_DNFDCBMPNAB_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::LJJOCGBNMAG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LJJOCGBNMAG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LJJOCGBNMAG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 KKGFMNBMCBE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LJJOCGBNMAG_KKGFMNBMCBE_OFFSET))(this);
	}

	::System::Int32 LFFHEKPFBEK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LJJOCGBNMAG_LFFHEKPFBEK_OFFSET))(this);
	}
};
