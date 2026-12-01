#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define JLGHGMGAIII_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1770FC70)
#define JLGHGMGAIII_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define JLGHGMGAIII_CCNNFJPPMHE_OFFSET UNITYSDK_OFFSET(0x79B640)
#define JLGHGMGAIII_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define JLGHGMGAIII_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define JLGHGMGAIII_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JLGHGMGAIII_HLIHBMOFIAK_OFFSET UNITYSDK_OFFSET(0x79EC60)
#define JLGHGMGAIII_OOKEEBOKIJF_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define JLGHGMGAIII_PKOFEEOEGDK_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define JLGHGMGAIII___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JLGHGMGAIII_TypeDefinitionIndex = 13989;

struct alignas(4) JLGHGMGAIII
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLGHGMGAIII_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JLGHGMGAIII___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::JLGHGMGAIII AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::JLGHGMGAIII(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + JLGHGMGAIII_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 PKOFEEOEGDK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JLGHGMGAIII_PKOFEEOEGDK_OFFSET))(this);
	}

	/*
	::JLGHGMGAIII FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JLGHGMGAIII(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JLGHGMGAIII_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JLGHGMGAIII_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 OOKEEBOKIJF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JLGHGMGAIII_OOKEEBOKIJF_OFFSET))(this);
	}

	::System::Int32 HLIHBMOFIAK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JLGHGMGAIII_HLIHBMOFIAK_OFFSET))(this);
	}

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JLGHGMGAIII_ELNBPOACCMK_OFFSET))(this);
	}

	::System::Int32 CCNNFJPPMHE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JLGHGMGAIII_CCNNFJPPMHE_OFFSET))(this);
	}
};
