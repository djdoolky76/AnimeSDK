#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define KAKEBJECMLF_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x14969920)
#define KAKEBJECMLF_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define KAKEBJECMLF_BNPJLLFLDKH_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define KAKEBJECMLF_EINHPFJMCOC_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define KAKEBJECMLF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KAKEBJECMLF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KAKEBJECMLF_IMJFLCCLEHM_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define KAKEBJECMLF_NMLPAGIAIMK_OFFSET UNITYSDK_OFFSET(0x79C250)
#define KAKEBJECMLF___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KAKEBJECMLF_TypeDefinitionIndex = 15396;

struct alignas(4) KAKEBJECMLF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KAKEBJECMLF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KAKEBJECMLF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::KAKEBJECMLF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KAKEBJECMLF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KAKEBJECMLF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* EINHPFJMCOC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KAKEBJECMLF_EINHPFJMCOC_OFFSET))(this);
	}

	::System::String* BNPJLLFLDKH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KAKEBJECMLF_BNPJLLFLDKH_OFFSET))(this);
	}

	::System::String* IMJFLCCLEHM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KAKEBJECMLF_IMJFLCCLEHM_OFFSET))(this);
	}

	/*
	static ::KAKEBJECMLF AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::KAKEBJECMLF(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + KAKEBJECMLF_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KAKEBJECMLF_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 NMLPAGIAIMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KAKEBJECMLF_NMLPAGIAIMK_OFFSET))(this);
	}
};
