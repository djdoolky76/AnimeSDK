#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define GODIOCNCJCJ_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1693C4B0)
#define GODIOCNCJCJ_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define GODIOCNCJCJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define GODIOCNCJCJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GODIOCNCJCJ_JENEFGKGENB_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define GODIOCNCJCJ_LCEAEGEGCFM_OFFSET UNITYSDK_OFFSET(0x7A73E0)
#define GODIOCNCJCJ_LNDNEMJEBEE_OFFSET UNITYSDK_OFFSET(0x79B640)
#define GODIOCNCJCJ_MEKGFOOIDAO_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define GODIOCNCJCJ___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int GODIOCNCJCJ_TypeDefinitionIndex = 11373;

struct alignas(4) GODIOCNCJCJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GODIOCNCJCJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GODIOCNCJCJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 LNDNEMJEBEE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GODIOCNCJCJ_LNDNEMJEBEE_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GODIOCNCJCJ_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 MEKGFOOIDAO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GODIOCNCJCJ_MEKGFOOIDAO_OFFSET))(this);
	}

	/*
	::GODIOCNCJCJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GODIOCNCJCJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GODIOCNCJCJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::GODIOCNCJCJ AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::GODIOCNCJCJ(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + GODIOCNCJCJ_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* JENEFGKGENB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GODIOCNCJCJ_JENEFGKGENB_OFFSET))(this);
	}

	::System::Boolean LCEAEGEGCFM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GODIOCNCJCJ_LCEAEGEGCFM_OFFSET))(this);
	}
};
