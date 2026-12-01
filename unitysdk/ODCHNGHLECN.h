#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define ODCHNGHLECN_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1F154290)
#define ODCHNGHLECN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define ODCHNGHLECN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ODCHNGHLECN_HMDEJPBEHFP_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define ODCHNGHLECN_IBEIJEBFABN_OFFSET UNITYSDK_OFFSET(0x79A880)
#define ODCHNGHLECN___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int ODCHNGHLECN_TypeDefinitionIndex = 12644;

struct alignas(4) ODCHNGHLECN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ODCHNGHLECN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ODCHNGHLECN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::ODCHNGHLECN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ODCHNGHLECN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ODCHNGHLECN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 HMDEJPBEHFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ODCHNGHLECN_HMDEJPBEHFP_OFFSET))(this);
	}

	::System::Int32 IBEIJEBFABN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ODCHNGHLECN_IBEIJEBFABN_OFFSET))(this);
	}

	/*
	static ::ODCHNGHLECN AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::ODCHNGHLECN(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + ODCHNGHLECN_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
