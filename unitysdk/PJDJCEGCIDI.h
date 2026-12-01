#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define PJDJCEGCIDI_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1DA32300)
#define PJDJCEGCIDI_BFKOGEGELEJ_OFFSET UNITYSDK_OFFSET(0x7A26F0)
#define PJDJCEGCIDI_CFLIMCBEONI_OFFSET UNITYSDK_OFFSET(0x79A880)
#define PJDJCEGCIDI_EJIMALEACIB_OFFSET UNITYSDK_OFFSET(0x7A0E20)
#define PJDJCEGCIDI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PJDJCEGCIDI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PJDJCEGCIDI_KKDAGILEBEN_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define PJDJCEGCIDI_PAINHGIABNH_OFFSET UNITYSDK_OFFSET(0x7A2670)
#define PJDJCEGCIDI___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PJDJCEGCIDI_TypeDefinitionIndex = 12371;

struct alignas(4) PJDJCEGCIDI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PJDJCEGCIDI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PJDJCEGCIDI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BFKOGEGELEJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PJDJCEGCIDI_BFKOGEGELEJ_OFFSET))(this);
	}

	::System::Int32 KKDAGILEBEN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PJDJCEGCIDI_KKDAGILEBEN_OFFSET))(this);
	}

	/*
	static ::PJDJCEGCIDI AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::PJDJCEGCIDI(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + PJDJCEGCIDI_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Boolean PAINHGIABNH(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + PJDJCEGCIDI_PAINHGIABNH_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::PJDJCEGCIDI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PJDJCEGCIDI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PJDJCEGCIDI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 CFLIMCBEONI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PJDJCEGCIDI_CFLIMCBEONI_OFFSET))(this);
	}

	::System::Boolean EJIMALEACIB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PJDJCEGCIDI_EJIMALEACIB_OFFSET))(this);
	}
};
