#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define ANLMDMMJMKK_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17958520)
#define ANLMDMMJMKK_BONLNNFABII_OFFSET UNITYSDK_OFFSET(0x79A880)
#define ANLMDMMJMKK_DEGJKCCCGPD_OFFSET UNITYSDK_OFFSET(0x79FF40)
#define ANLMDMMJMKK_EFIHDNELJHA_OFFSET UNITYSDK_OFFSET(0x79BFE0)
#define ANLMDMMJMKK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define ANLMDMMJMKK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ANLMDMMJMKK_IENJJBHJFLB_OFFSET UNITYSDK_OFFSET(0x79E5D0)
#define ANLMDMMJMKK_OJDHOJBGMFD_OFFSET UNITYSDK_OFFSET(0x79D6E0)
#define ANLMDMMJMKK___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int ANLMDMMJMKK_TypeDefinitionIndex = 9369;

struct alignas(4) ANLMDMMJMKK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANLMDMMJMKK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ANLMDMMJMKK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* DEGJKCCCGPD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANLMDMMJMKK_DEGJKCCCGPD_OFFSET))(this);
	}

	::System::String* OJDHOJBGMFD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANLMDMMJMKK_OJDHOJBGMFD_OFFSET))(this);
	}

	::System::String* EFIHDNELJHA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANLMDMMJMKK_EFIHDNELJHA_OFFSET))(this);
	}

	::System::Int32 BONLNNFABII()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ANLMDMMJMKK_BONLNNFABII_OFFSET))(this);
	}

	/*
	::ANLMDMMJMKK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ANLMDMMJMKK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ANLMDMMJMKK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::ANLMDMMJMKK AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::ANLMDMMJMKK(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + ANLMDMMJMKK_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* IENJJBHJFLB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANLMDMMJMKK_IENJJBHJFLB_OFFSET))(this);
	}
};
