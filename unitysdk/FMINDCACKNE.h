#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define FMINDCACKNE_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16930A60)
#define FMINDCACKNE_BMHMAJKOABI_OFFSET UNITYSDK_OFFSET(0x7D3260)
#define FMINDCACKNE_CHPJFLHGGKJ_OFFSET UNITYSDK_OFFSET(0x79B350)
#define FMINDCACKNE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define FMINDCACKNE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FMINDCACKNE_JANDDABPDMH_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define FMINDCACKNE_KDEJMBJLLIF_OFFSET UNITYSDK_OFFSET(0x7A0E90)
#define FMINDCACKNE_LPMAAJKEHGD_OFFSET UNITYSDK_OFFSET(0x7A0F10)
#define FMINDCACKNE_MOLBJKEBOND_OFFSET UNITYSDK_OFFSET(0x79B2F0)
#define FMINDCACKNE___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int FMINDCACKNE_TypeDefinitionIndex = 16433;

struct alignas(4) FMINDCACKNE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FMINDCACKNE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FMINDCACKNE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::UInt64 BMHMAJKOABI()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + FMINDCACKNE_BMHMAJKOABI_OFFSET))(this);
	}

	::System::Int32 MOLBJKEBOND()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FMINDCACKNE_MOLBJKEBOND_OFFSET))(this);
	}

	/*
	static ::FMINDCACKNE AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::UInt64 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::FMINDCACKNE(*)(::System::Int32, ::System::UInt64, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + FMINDCACKNE_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 LPMAAJKEHGD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FMINDCACKNE_LPMAAJKEHGD_OFFSET))(this);
	}

	/*
	::FMINDCACKNE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FMINDCACKNE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FMINDCACKNE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean CHPJFLHGGKJ(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + FMINDCACKNE_CHPJFLHGGKJ_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* JANDDABPDMH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FMINDCACKNE_JANDDABPDMH_OFFSET))(this);
	}

	::System::Boolean KDEJMBJLLIF(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + FMINDCACKNE_KDEJMBJLLIF_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
