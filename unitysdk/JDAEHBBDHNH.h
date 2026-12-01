#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define JDAEHBBDHNH_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x14560270)
#define JDAEHBBDHNH_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define JDAEHBBDHNH_CIJHMGKDKOD_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define JDAEHBBDHNH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define JDAEHBBDHNH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JDAEHBBDHNH_KNGGLGPCCCJ_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define JDAEHBBDHNH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JDAEHBBDHNH_TypeDefinitionIndex = 16520;

struct alignas(4) JDAEHBBDHNH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDAEHBBDHNH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JDAEHBBDHNH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::JDAEHBBDHNH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JDAEHBBDHNH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JDAEHBBDHNH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* KNGGLGPCCCJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDAEHBBDHNH_KNGGLGPCCCJ_OFFSET))(this);
	}

	/*
	static ::JDAEHBBDHNH AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::JDAEHBBDHNH(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + JDAEHBBDHNH_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* CIJHMGKDKOD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDAEHBBDHNH_CIJHMGKDKOD_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JDAEHBBDHNH_BHPEICEOEGE_OFFSET))(this);
	}
};
