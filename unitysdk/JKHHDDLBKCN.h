#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define JKHHDDLBKCN_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16381500)
#define JKHHDDLBKCN_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define JKHHDDLBKCN_COAAMIAOBNB_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define JKHHDDLBKCN_EEHLHOBAENA_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define JKHHDDLBKCN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define JKHHDDLBKCN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JKHHDDLBKCN_HPHACGIILKE_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define JKHHDDLBKCN_KOOAHCDFNOC_OFFSET UNITYSDK_OFFSET(0x79B270)
#define JKHHDDLBKCN_LAHHCAMPHFK_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define JKHHDDLBKCN_MOEKIDGHDCD_OFFSET UNITYSDK_OFFSET(0x79B430)
#define JKHHDDLBKCN___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JKHHDDLBKCN_TypeDefinitionIndex = 11121;

struct alignas(4) JKHHDDLBKCN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JKHHDDLBKCN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JKHHDDLBKCN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 MOEKIDGHDCD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JKHHDDLBKCN_MOEKIDGHDCD_OFFSET))(this);
	}

	::System::Int32 EEHLHOBAENA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JKHHDDLBKCN_EEHLHOBAENA_OFFSET))(this);
	}

	/*
	static ::JKHHDDLBKCN AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::JKHHDDLBKCN(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + JKHHDDLBKCN_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JKHHDDLBKCN_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Boolean KOOAHCDFNOC(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + JKHHDDLBKCN_KOOAHCDFNOC_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* LAHHCAMPHFK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JKHHDDLBKCN_LAHHCAMPHFK_OFFSET))(this);
	}

	::System::String* COAAMIAOBNB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JKHHDDLBKCN_COAAMIAOBNB_OFFSET))(this);
	}

	::System::Int32 HPHACGIILKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JKHHDDLBKCN_HPHACGIILKE_OFFSET))(this);
	}

	/*
	::JKHHDDLBKCN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JKHHDDLBKCN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JKHHDDLBKCN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
