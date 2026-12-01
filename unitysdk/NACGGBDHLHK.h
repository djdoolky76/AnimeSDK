#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define NACGGBDHLHK_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x18080AC0)
#define NACGGBDHLHK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define NACGGBDHLHK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NACGGBDHLHK_IFOJOPFFCJF_OFFSET UNITYSDK_OFFSET(0x79A880)
#define NACGGBDHLHK_MNDPMHGEEKC_OFFSET UNITYSDK_OFFSET(0x79C250)
#define NACGGBDHLHK_NHKJIFNIDJD_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define NACGGBDHLHK___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int NACGGBDHLHK_TypeDefinitionIndex = 9800;

struct alignas(4) NACGGBDHLHK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NACGGBDHLHK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NACGGBDHLHK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 MNDPMHGEEKC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NACGGBDHLHK_MNDPMHGEEKC_OFFSET))(this);
	}

	::System::Int32 NHKJIFNIDJD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NACGGBDHLHK_NHKJIFNIDJD_OFFSET))(this);
	}

	/*
	::NACGGBDHLHK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NACGGBDHLHK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NACGGBDHLHK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::NACGGBDHLHK AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::NACGGBDHLHK(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + NACGGBDHLHK_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 IFOJOPFFCJF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NACGGBDHLHK_IFOJOPFFCJF_OFFSET))(this);
	}
};
