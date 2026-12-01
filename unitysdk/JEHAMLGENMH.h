#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define JEHAMLGENMH_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1890AB20)
#define JEHAMLGENMH_BHBEPCJKBHO_OFFSET UNITYSDK_OFFSET(0x79B2F0)
#define JEHAMLGENMH_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define JEHAMLGENMH_CHMMJLKMGAF_OFFSET UNITYSDK_OFFSET(0x79B350)
#define JEHAMLGENMH_CPGGBEKJPPA_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define JEHAMLGENMH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define JEHAMLGENMH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JEHAMLGENMH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JEHAMLGENMH_TypeDefinitionIndex = 15634;

struct alignas(4) JEHAMLGENMH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JEHAMLGENMH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JEHAMLGENMH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BHBEPCJKBHO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JEHAMLGENMH_BHBEPCJKBHO_OFFSET))(this);
	}

	/*
	::JEHAMLGENMH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JEHAMLGENMH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JEHAMLGENMH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::JEHAMLGENMH AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::JEHAMLGENMH(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + JEHAMLGENMH_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JEHAMLGENMH_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 CPGGBEKJPPA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JEHAMLGENMH_CPGGBEKJPPA_OFFSET))(this);
	}

	::System::Boolean CHMMJLKMGAF(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + JEHAMLGENMH_CHMMJLKMGAF_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
