#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define GDMCAJJHNFN_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1A6D2900)
#define GDMCAJJHNFN_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define GDMCAJJHNFN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define GDMCAJJHNFN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GDMCAJJHNFN_GKPOMBKFIOH_OFFSET UNITYSDK_OFFSET(0x79F390)
#define GDMCAJJHNFN_JLIFGMODDHD_OFFSET UNITYSDK_OFFSET(0x79F910)
#define GDMCAJJHNFN_NDPFBABNAIF_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define GDMCAJJHNFN_PLNONLLCEON_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define GDMCAJJHNFN___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int GDMCAJJHNFN_TypeDefinitionIndex = 12600;

struct alignas(4) GDMCAJJHNFN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDMCAJJHNFN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GDMCAJJHNFN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::GDMCAJJHNFN AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::GDMCAJJHNFN(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + GDMCAJJHNFN_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 NDPFBABNAIF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GDMCAJJHNFN_NDPFBABNAIF_OFFSET))(this);
	}

	::System::String* JLIFGMODDHD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDMCAJJHNFN_JLIFGMODDHD_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GDMCAJJHNFN_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	::GDMCAJJHNFN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GDMCAJJHNFN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GDMCAJJHNFN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* GKPOMBKFIOH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDMCAJJHNFN_GKPOMBKFIOH_OFFSET))(this);
	}

	::System::String* PLNONLLCEON()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDMCAJJHNFN_PLNONLLCEON_OFFSET))(this);
	}
};
