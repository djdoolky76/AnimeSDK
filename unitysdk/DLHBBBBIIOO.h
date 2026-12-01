#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define DLHBBBBIIOO_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x168A8B20)
#define DLHBBBBIIOO_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DLHBBBBIIOO_BPFLCCOEHCP_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define DLHBBBBIIOO_DNGKJIGANEB_OFFSET UNITYSDK_OFFSET(0x79B270)
#define DLHBBBBIIOO_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x79C250)
#define DLHBBBBIIOO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DLHBBBBIIOO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DLHBBBBIIOO_NPKIAJHDAIE_OFFSET UNITYSDK_OFFSET(0x79B430)
#define DLHBBBBIIOO___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DLHBBBBIIOO_TypeDefinitionIndex = 15572;

struct alignas(4) DLHBBBBIIOO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DLHBBBBIIOO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DLHBBBBIIOO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean DNGKJIGANEB(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + DLHBBBBIIOO_DNGKJIGANEB_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::DLHBBBBIIOO AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::DLHBBBBIIOO(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + DLHBBBBIIOO_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 BPFLCCOEHCP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DLHBBBBIIOO_BPFLCCOEHCP_OFFSET))(this);
	}

	::System::Int32 NPKIAJHDAIE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DLHBBBBIIOO_NPKIAJHDAIE_OFFSET))(this);
	}

	/*
	::DLHBBBBIIOO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DLHBBBBIIOO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DLHBBBBIIOO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DLHBBBBIIOO_ELNBPOACCMK_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DLHBBBBIIOO_BHPEICEOEGE_OFFSET))(this);
	}
};
