#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define GAOKIMBDGCO_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17505150)
#define GAOKIMBDGCO_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define GAOKIMBDGCO_CACCLGLJIKM_OFFSET UNITYSDK_OFFSET(0x7A75D0)
#define GAOKIMBDGCO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define GAOKIMBDGCO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GAOKIMBDGCO_JLLNJIKMNLG_OFFSET UNITYSDK_OFFSET(0x7A0F10)
#define GAOKIMBDGCO___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int GAOKIMBDGCO_TypeDefinitionIndex = 9617;

struct alignas(4) GAOKIMBDGCO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GAOKIMBDGCO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GAOKIMBDGCO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GAOKIMBDGCO_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Boolean CACCLGLJIKM(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + GAOKIMBDGCO_CACCLGLJIKM_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 JLLNJIKMNLG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GAOKIMBDGCO_JLLNJIKMNLG_OFFSET))(this);
	}

	/*
	static ::GAOKIMBDGCO AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::GAOKIMBDGCO(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + GAOKIMBDGCO_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::GAOKIMBDGCO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GAOKIMBDGCO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GAOKIMBDGCO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
