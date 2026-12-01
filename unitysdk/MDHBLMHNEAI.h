#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define MDHBLMHNEAI_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1772EAE0)
#define MDHBLMHNEAI_BCDLKIGEDBP_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define MDHBLMHNEAI_CKIBKAKPGHF_OFFSET UNITYSDK_OFFSET(0x79A880)
#define MDHBLMHNEAI_DEGCADIAMIH_OFFSET UNITYSDK_OFFSET(0x79B350)
#define MDHBLMHNEAI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define MDHBLMHNEAI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MDHBLMHNEAI_JMGECFMKGPA_OFFSET UNITYSDK_OFFSET(0x79B2F0)
#define MDHBLMHNEAI___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int MDHBLMHNEAI_TypeDefinitionIndex = 12057;

struct alignas(4) MDHBLMHNEAI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MDHBLMHNEAI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MDHBLMHNEAI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 CKIBKAKPGHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MDHBLMHNEAI_CKIBKAKPGHF_OFFSET))(this);
	}

	/*
	::MDHBLMHNEAI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MDHBLMHNEAI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MDHBLMHNEAI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean DEGCADIAMIH(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + MDHBLMHNEAI_DEGCADIAMIH_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 JMGECFMKGPA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MDHBLMHNEAI_JMGECFMKGPA_OFFSET))(this);
	}

	::System::String* BCDLKIGEDBP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MDHBLMHNEAI_BCDLKIGEDBP_OFFSET))(this);
	}

	/*
	static ::MDHBLMHNEAI AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::MDHBLMHNEAI(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + MDHBLMHNEAI_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
