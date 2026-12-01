#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define KKBLBFDNAJE_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define KKBLBFDNAJE_CKIBKAKPGHF_OFFSET UNITYSDK_OFFSET(0x79C250)
#define KKBLBFDNAJE_FAJAJFOLGKD_OFFSET UNITYSDK_OFFSET(0x79B490)
#define KKBLBFDNAJE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KKBLBFDNAJE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KKBLBFDNAJE_GKMNPMMDLMK_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define KKBLBFDNAJE_JONMICJOGHF_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define KKBLBFDNAJE_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define KKBLBFDNAJE_PAFBDEAKNMI_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define KKBLBFDNAJE___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KKBLBFDNAJE_TypeDefinitionIndex = 9652;

struct alignas(4) KKBLBFDNAJE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKBLBFDNAJE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KKBLBFDNAJE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::KKBLBFDNAJE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KKBLBFDNAJE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KKBLBFDNAJE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* GKMNPMMDLMK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKBLBFDNAJE_GKMNPMMDLMK_OFFSET))(this);
	}

	::System::Int32 PAFBDEAKNMI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KKBLBFDNAJE_PAFBDEAKNMI_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KKBLBFDNAJE_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 CKIBKAKPGHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KKBLBFDNAJE_CKIBKAKPGHF_OFFSET))(this);
	}

	::System::Int32 JONMICJOGHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KKBLBFDNAJE_JONMICJOGHF_OFFSET))(this);
	}

	::System::Int32 FAJAJFOLGKD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KKBLBFDNAJE_FAJAJFOLGKD_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKBLBFDNAJE_KKEIOLLBCJM_OFFSET))(this);
	}
};
