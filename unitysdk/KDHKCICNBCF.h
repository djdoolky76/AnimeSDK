#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define KDHKCICNBCF_ABBAHOPNAFC_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define KDHKCICNBCF_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x158C8360)
#define KDHKCICNBCF_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define KDHKCICNBCF_DPAENHAKAMP_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define KDHKCICNBCF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KDHKCICNBCF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KDHKCICNBCF_NOPGCMBOHOG_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define KDHKCICNBCF___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KDHKCICNBCF_TypeDefinitionIndex = 14661;

struct alignas(4) KDHKCICNBCF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KDHKCICNBCF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KDHKCICNBCF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::KDHKCICNBCF AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 NKNFIFLPMIP, ::System::Int32 JEDOFLNMKNB, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::KDHKCICNBCF(*)(::System::Int32, ::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + KDHKCICNBCF_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, NKNFIFLPMIP, JEDOFLNMKNB, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* NOPGCMBOHOG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KDHKCICNBCF_NOPGCMBOHOG_OFFSET))(this);
	}

	::System::Int32 DPAENHAKAMP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KDHKCICNBCF_DPAENHAKAMP_OFFSET))(this);
	}

	/*
	::KDHKCICNBCF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KDHKCICNBCF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KDHKCICNBCF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KDHKCICNBCF_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* ABBAHOPNAFC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KDHKCICNBCF_ABBAHOPNAFC_OFFSET))(this);
	}
};
