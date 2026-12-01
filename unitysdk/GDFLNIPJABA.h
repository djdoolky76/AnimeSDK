#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MBEJEDDNLOH.h"

namespace FlatBuffers { class ByteBuffer; }

#define GDFLNIPJABA_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1634B6D0)
#define GDFLNIPJABA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define GDFLNIPJABA_GDKNMGBPKGK_OFFSET UNITYSDK_OFFSET(0x7B79A0)
#define GDFLNIPJABA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GDFLNIPJABA_ILNGKDBPBID_OFFSET UNITYSDK_OFFSET(0x7A2670)
#define GDFLNIPJABA_MHFNKODDFJB_OFFSET UNITYSDK_OFFSET(0x7A26F0)
#define GDFLNIPJABA_NBBDHBKDOGN_OFFSET UNITYSDK_OFFSET(0x79B430)
#define GDFLNIPJABA_OOKEEBOKIJF_OFFSET UNITYSDK_OFFSET(0x79A880)
#define GDFLNIPJABA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int GDFLNIPJABA_TypeDefinitionIndex = 14827;

struct alignas(4) GDFLNIPJABA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDFLNIPJABA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GDFLNIPJABA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 NBBDHBKDOGN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GDFLNIPJABA_NBBDHBKDOGN_OFFSET))(this);
	}

	::System::Boolean GDKNMGBPKGK(::System::Int32 NGPKCPFNILA, ::MBEJEDDNLOH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MBEJEDDNLOH&))((::PBYTE)hIl2Cpp + GDFLNIPJABA_GDKNMGBPKGK_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::GDFLNIPJABA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GDFLNIPJABA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GDFLNIPJABA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 OOKEEBOKIJF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GDFLNIPJABA_OOKEEBOKIJF_OFFSET))(this);
	}

	::System::Boolean ILNGKDBPBID(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + GDFLNIPJABA_ILNGKDBPBID_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 MHFNKODDFJB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GDFLNIPJABA_MHFNKODDFJB_OFFSET))(this);
	}

	/*
	static ::GDFLNIPJABA AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::GDFLNIPJABA(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + GDFLNIPJABA_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
