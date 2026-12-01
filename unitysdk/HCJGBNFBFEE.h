#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define HCJGBNFBFEE_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17FB4AA0)
#define HCJGBNFBFEE_BIGNPHJPAMJ_OFFSET UNITYSDK_OFFSET(0x7A0F10)
#define HCJGBNFBFEE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define HCJGBNFBFEE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HCJGBNFBFEE_HMMIDIABOAG_OFFSET UNITYSDK_OFFSET(0x79C250)
#define HCJGBNFBFEE_HNDNAPPLIJJ_OFFSET UNITYSDK_OFFSET(0x7A0E90)
#define HCJGBNFBFEE_MMIIKHLDADP_OFFSET UNITYSDK_OFFSET(0x79A880)
#define HCJGBNFBFEE_NOFHNDJBNPP_OFFSET UNITYSDK_OFFSET(0x7A8260)
#define HCJGBNFBFEE_PBCLFEACGPK_OFFSET UNITYSDK_OFFSET(0x79B430)
#define HCJGBNFBFEE___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int HCJGBNFBFEE_TypeDefinitionIndex = 17206;

struct alignas(4) HCJGBNFBFEE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HCJGBNFBFEE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HCJGBNFBFEE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean NOFHNDJBNPP(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + HCJGBNFBFEE_NOFHNDJBNPP_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::HCJGBNFBFEE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HCJGBNFBFEE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HCJGBNFBFEE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 PBCLFEACGPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HCJGBNFBFEE_PBCLFEACGPK_OFFSET))(this);
	}

	::System::Int32 BIGNPHJPAMJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HCJGBNFBFEE_BIGNPHJPAMJ_OFFSET))(this);
	}

	/*
	static ::HCJGBNFBFEE AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::HCJGBNFBFEE(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + HCJGBNFBFEE_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Boolean HNDNAPPLIJJ(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + HCJGBNFBFEE_HNDNAPPLIJJ_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 MMIIKHLDADP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HCJGBNFBFEE_MMIIKHLDADP_OFFSET))(this);
	}

	::System::Int32 HMMIDIABOAG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HCJGBNFBFEE_HMMIDIABOAG_OFFSET))(this);
	}
};
