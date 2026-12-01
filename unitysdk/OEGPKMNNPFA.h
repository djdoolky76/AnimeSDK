#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define OEGPKMNNPFA_AHOGNKOJMED_OFFSET UNITYSDK_OFFSET(0x7A8C00)
#define OEGPKMNNPFA_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1D25D560)
#define OEGPKMNNPFA_FBJFOKLIEAI_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define OEGPKMNNPFA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define OEGPKMNNPFA_GDLHLFBLLOO_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define OEGPKMNNPFA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OEGPKMNNPFA_IAIINJGKLIG_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define OEGPKMNNPFA_JDEOCOOKPGG_OFFSET UNITYSDK_OFFSET(0x79BF60)
#define OEGPKMNNPFA_KNJDNDKOMCB_OFFSET UNITYSDK_OFFSET(0x79A880)
#define OEGPKMNNPFA_NFMCBBECEOC_OFFSET UNITYSDK_OFFSET(0x79C190)
#define OEGPKMNNPFA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int OEGPKMNNPFA_TypeDefinitionIndex = 11137;

struct alignas(4) OEGPKMNNPFA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OEGPKMNNPFA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OEGPKMNNPFA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 NFMCBBECEOC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OEGPKMNNPFA_NFMCBBECEOC_OFFSET))(this);
	}

	::System::Boolean JDEOCOOKPGG(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + OEGPKMNNPFA_JDEOCOOKPGG_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 KNJDNDKOMCB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OEGPKMNNPFA_KNJDNDKOMCB_OFFSET))(this);
	}

	::System::Int32 IAIINJGKLIG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OEGPKMNNPFA_IAIINJGKLIG_OFFSET))(this);
	}

	::System::String* GDLHLFBLLOO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OEGPKMNNPFA_GDLHLFBLLOO_OFFSET))(this);
	}

	/*
	::OEGPKMNNPFA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OEGPKMNNPFA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OEGPKMNNPFA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* FBJFOKLIEAI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OEGPKMNNPFA_FBJFOKLIEAI_OFFSET))(this);
	}

	::System::Int32 AHOGNKOJMED()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OEGPKMNNPFA_AHOGNKOJMED_OFFSET))(this);
	}

	/*
	static ::OEGPKMNNPFA AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::OEGPKMNNPFA(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + OEGPKMNNPFA_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
