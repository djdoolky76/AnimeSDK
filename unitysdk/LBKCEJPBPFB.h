#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define LBKCEJPBPFB_ABOOELNLBFK_OFFSET UNITYSDK_OFFSET(0x7AA350)
#define LBKCEJPBPFB_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1BB731F0)
#define LBKCEJPBPFB_ALGPOFAKEEJ_OFFSET UNITYSDK_OFFSET(0x79F780)
#define LBKCEJPBPFB_BCGFIPEMAOE_OFFSET UNITYSDK_OFFSET(0x7AA050)
#define LBKCEJPBPFB_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define LBKCEJPBPFB_DOEGEICCHJF_OFFSET UNITYSDK_OFFSET(0x79C250)
#define LBKCEJPBPFB_FBJFOKLIEAI_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define LBKCEJPBPFB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define LBKCEJPBPFB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LBKCEJPBPFB_IJLIHECIMBC_OFFSET UNITYSDK_OFFSET(0x797F10)
#define LBKCEJPBPFB_IPPDMFDEMAI_OFFSET UNITYSDK_OFFSET(0x7AA590)
#define LBKCEJPBPFB_MKIKJJLJGPO_OFFSET UNITYSDK_OFFSET(0x8117A0)
#define LBKCEJPBPFB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int LBKCEJPBPFB_TypeDefinitionIndex = 12544;

struct alignas(4) LBKCEJPBPFB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LBKCEJPBPFB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LBKCEJPBPFB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 FBJFOKLIEAI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LBKCEJPBPFB_FBJFOKLIEAI_OFFSET))(this);
	}

	::System::Boolean MKIKJJLJGPO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LBKCEJPBPFB_MKIKJJLJGPO_OFFSET))(this);
	}

	/*
	static ::LBKCEJPBPFB AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::LBKCEJPBPFB(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + LBKCEJPBPFB_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 ALGPOFAKEEJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LBKCEJPBPFB_ALGPOFAKEEJ_OFFSET))(this);
	}

	::System::Int32 IPPDMFDEMAI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LBKCEJPBPFB_IPPDMFDEMAI_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LBKCEJPBPFB_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Boolean BCGFIPEMAOE(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + LBKCEJPBPFB_BCGFIPEMAOE_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::LBKCEJPBPFB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LBKCEJPBPFB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LBKCEJPBPFB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 DOEGEICCHJF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LBKCEJPBPFB_DOEGEICCHJF_OFFSET))(this);
	}

	::System::Int32 IJLIHECIMBC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LBKCEJPBPFB_IJLIHECIMBC_OFFSET))(this);
	}

	::System::Boolean ABOOELNLBFK(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + LBKCEJPBPFB_ABOOELNLBFK_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
