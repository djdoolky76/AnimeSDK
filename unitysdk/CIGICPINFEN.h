#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define CIGICPINFEN_AKBOGCBLIGP_OFFSET UNITYSDK_OFFSET(0x79B490)
#define CIGICPINFEN_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17979220)
#define CIGICPINFEN_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define CIGICPINFEN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define CIGICPINFEN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CIGICPINFEN_ICMOMLNEADC_OFFSET UNITYSDK_OFFSET(0x79C250)
#define CIGICPINFEN_JPDDLCJENPO_OFFSET UNITYSDK_OFFSET(0x79B640)
#define CIGICPINFEN_LGCBEGFPMCL_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define CIGICPINFEN_NGFMABNNJNM_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define CIGICPINFEN___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int CIGICPINFEN_TypeDefinitionIndex = 15504;

struct alignas(4) CIGICPINFEN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CIGICPINFEN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CIGICPINFEN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::CIGICPINFEN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CIGICPINFEN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CIGICPINFEN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 JPDDLCJENPO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CIGICPINFEN_JPDDLCJENPO_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CIGICPINFEN_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 AKBOGCBLIGP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CIGICPINFEN_AKBOGCBLIGP_OFFSET))(this);
	}

	::System::Int32 NGFMABNNJNM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CIGICPINFEN_NGFMABNNJNM_OFFSET))(this);
	}

	/*
	static ::CIGICPINFEN AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::CIGICPINFEN(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + CIGICPINFEN_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 LGCBEGFPMCL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CIGICPINFEN_LGCBEGFPMCL_OFFSET))(this);
	}

	::System::Int32 ICMOMLNEADC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CIGICPINFEN_ICMOMLNEADC_OFFSET))(this);
	}
};
