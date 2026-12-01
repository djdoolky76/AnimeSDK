#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define JCJEDFIDFHD_AHMMGLNNOED_OFFSET UNITYSDK_OFFSET(0x79B490)
#define JCJEDFIDFHD_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x18D4B6F0)
#define JCJEDFIDFHD_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define JCJEDFIDFHD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define JCJEDFIDFHD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JCJEDFIDFHD_LPMKFODCIOP_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define JCJEDFIDFHD_PDJPHENLOEC_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define JCJEDFIDFHD___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JCJEDFIDFHD_TypeDefinitionIndex = 10079;

struct alignas(4) JCJEDFIDFHD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JCJEDFIDFHD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JCJEDFIDFHD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* LPMKFODCIOP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JCJEDFIDFHD_LPMKFODCIOP_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JCJEDFIDFHD_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* PDJPHENLOEC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JCJEDFIDFHD_PDJPHENLOEC_OFFSET))(this);
	}

	/*
	::JCJEDFIDFHD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JCJEDFIDFHD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JCJEDFIDFHD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::JCJEDFIDFHD AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::JCJEDFIDFHD(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + JCJEDFIDFHD_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 AHMMGLNNOED()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JCJEDFIDFHD_AHMMGLNNOED_OFFSET))(this);
	}
};
