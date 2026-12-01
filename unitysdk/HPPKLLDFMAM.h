#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define HPPKLLDFMAM_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16E09110)
#define HPPKLLDFMAM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define HPPKLLDFMAM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HPPKLLDFMAM_JLIHFNPKBKC_OFFSET UNITYSDK_OFFSET(0x79A880)
#define HPPKLLDFMAM_KDKKBJBBPMG_OFFSET UNITYSDK_OFFSET(0x79B430)
#define HPPKLLDFMAM_KLDEJDNFIHP_OFFSET UNITYSDK_OFFSET(0x7A2670)
#define HPPKLLDFMAM_NIPEPMLONFO_OFFSET UNITYSDK_OFFSET(0x7A26F0)
#define HPPKLLDFMAM_OPAOCDCMMJN_OFFSET UNITYSDK_OFFSET(0x79B270)
#define HPPKLLDFMAM___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int HPPKLLDFMAM_TypeDefinitionIndex = 10063;

struct alignas(4) HPPKLLDFMAM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HPPKLLDFMAM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HPPKLLDFMAM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 JLIHFNPKBKC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HPPKLLDFMAM_JLIHFNPKBKC_OFFSET))(this);
	}

	/*
	static ::HPPKLLDFMAM AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::HPPKLLDFMAM(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + HPPKLLDFMAM_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Boolean OPAOCDCMMJN(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + HPPKLLDFMAM_OPAOCDCMMJN_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 NIPEPMLONFO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HPPKLLDFMAM_NIPEPMLONFO_OFFSET))(this);
	}

	::System::Int32 KDKKBJBBPMG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HPPKLLDFMAM_KDKKBJBBPMG_OFFSET))(this);
	}

	/*
	::HPPKLLDFMAM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HPPKLLDFMAM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HPPKLLDFMAM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean KLDEJDNFIHP(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + HPPKLLDFMAM_KLDEJDNFIHP_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
