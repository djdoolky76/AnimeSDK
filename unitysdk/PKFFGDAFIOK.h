#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define PKFFGDAFIOK_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1BBA5A40)
#define PKFFGDAFIOK_AOBJHPKMCIB_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define PKFFGDAFIOK_DPMNHKEBKAN_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define PKFFGDAFIOK_ELAOLDOMGLB_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define PKFFGDAFIOK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PKFFGDAFIOK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PKFFGDAFIOK_GOODHHKJLDK_OFFSET UNITYSDK_OFFSET(0x79A880)
#define PKFFGDAFIOK_IEGPEGAGECB_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define PKFFGDAFIOK_KICFDBLBPIA_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define PKFFGDAFIOK_MHNJJOMFGGP_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define PKFFGDAFIOK___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PKFFGDAFIOK_TypeDefinitionIndex = 14746;

struct alignas(4) PKFFGDAFIOK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKFFGDAFIOK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PKFFGDAFIOK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 KICFDBLBPIA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PKFFGDAFIOK_KICFDBLBPIA_OFFSET))(this);
	}

	/*
	static ::PKFFGDAFIOK AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::PKFFGDAFIOK(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + PKFFGDAFIOK_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 AOBJHPKMCIB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PKFFGDAFIOK_AOBJHPKMCIB_OFFSET))(this);
	}

	::System::String* DPMNHKEBKAN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKFFGDAFIOK_DPMNHKEBKAN_OFFSET))(this);
	}

	::System::Int32 GOODHHKJLDK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PKFFGDAFIOK_GOODHHKJLDK_OFFSET))(this);
	}

	/*
	::PKFFGDAFIOK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PKFFGDAFIOK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PKFFGDAFIOK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* IEGPEGAGECB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKFFGDAFIOK_IEGPEGAGECB_OFFSET))(this);
	}

	::System::String* MHNJJOMFGGP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKFFGDAFIOK_MHNJJOMFGGP_OFFSET))(this);
	}

	::System::Int32 ELAOLDOMGLB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PKFFGDAFIOK_ELAOLDOMGLB_OFFSET))(this);
	}
};
