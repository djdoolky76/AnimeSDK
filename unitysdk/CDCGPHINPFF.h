#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define CDCGPHINPFF_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x19336AD0)
#define CDCGPHINPFF_DOLCBOIDPEH_OFFSET UNITYSDK_OFFSET(0x79F410)
#define CDCGPHINPFF_EBMCFNBKFJG_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define CDCGPHINPFF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define CDCGPHINPFF_FLJNJFHMPFB_OFFSET UNITYSDK_OFFSET(0x7A0E90)
#define CDCGPHINPFF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CDCGPHINPFF_ICGFKEHMOBG_OFFSET UNITYSDK_OFFSET(0x79BFE0)
#define CDCGPHINPFF_IDIEGCDJLDN_OFFSET UNITYSDK_OFFSET(0x79A880)
#define CDCGPHINPFF_IJGPFDFLEGN_OFFSET UNITYSDK_OFFSET(0x7A0F10)
#define CDCGPHINPFF_KJHMGGLODBD_OFFSET UNITYSDK_OFFSET(0x79BE10)
#define CDCGPHINPFF_MCEHILHMFME_OFFSET UNITYSDK_OFFSET(0x79BD30)
#define CDCGPHINPFF_MGLGGHPBOPK_OFFSET UNITYSDK_OFFSET(0x7A13E0)
#define CDCGPHINPFF___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int CDCGPHINPFF_TypeDefinitionIndex = 9536;

struct alignas(4) CDCGPHINPFF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CDCGPHINPFF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CDCGPHINPFF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean FLJNJFHMPFB(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + CDCGPHINPFF_FLJNJFHMPFB_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean KJHMGGLODBD(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + CDCGPHINPFF_KJHMGGLODBD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 IDIEGCDJLDN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CDCGPHINPFF_IDIEGCDJLDN_OFFSET))(this);
	}

	::System::String* ICGFKEHMOBG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CDCGPHINPFF_ICGFKEHMOBG_OFFSET))(this);
	}

	::System::String* DOLCBOIDPEH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CDCGPHINPFF_DOLCBOIDPEH_OFFSET))(this);
	}

	::System::Int32 IJGPFDFLEGN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CDCGPHINPFF_IJGPFDFLEGN_OFFSET))(this);
	}

	::System::Int32 MGLGGHPBOPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CDCGPHINPFF_MGLGGHPBOPK_OFFSET))(this);
	}

	::System::String* EBMCFNBKFJG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CDCGPHINPFF_EBMCFNBKFJG_OFFSET))(this);
	}

	::System::Int32 MCEHILHMFME()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CDCGPHINPFF_MCEHILHMFME_OFFSET))(this);
	}

	/*
	::CDCGPHINPFF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CDCGPHINPFF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CDCGPHINPFF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::CDCGPHINPFF AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::CDCGPHINPFF(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + CDCGPHINPFF_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
