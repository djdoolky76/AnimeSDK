#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define JBIGGGANIJC_AKJEANMHKEC_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define JBIGGGANIJC_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1637C110)
#define JBIGGGANIJC_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define JBIGGGANIJC_CMMFHDFDFJG_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define JBIGGGANIJC_DPLBKEHOAPJ_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define JBIGGGANIJC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define JBIGGGANIJC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JBIGGGANIJC_PPKKDJFEAPD_OFFSET UNITYSDK_OFFSET(0x79B640)
#define JBIGGGANIJC___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JBIGGGANIJC_TypeDefinitionIndex = 11503;

struct alignas(4) JBIGGGANIJC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JBIGGGANIJC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JBIGGGANIJC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 AKJEANMHKEC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JBIGGGANIJC_AKJEANMHKEC_OFFSET))(this);
	}

	/*
	static ::JBIGGGANIJC AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::JBIGGGANIJC(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + JBIGGGANIJC_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JBIGGGANIJC_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	::JBIGGGANIJC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JBIGGGANIJC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JBIGGGANIJC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 CMMFHDFDFJG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JBIGGGANIJC_CMMFHDFDFJG_OFFSET))(this);
	}

	::System::Int32 DPLBKEHOAPJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JBIGGGANIJC_DPLBKEHOAPJ_OFFSET))(this);
	}

	::System::Int32 PPKKDJFEAPD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JBIGGGANIJC_PPKKDJFEAPD_OFFSET))(this);
	}
};
