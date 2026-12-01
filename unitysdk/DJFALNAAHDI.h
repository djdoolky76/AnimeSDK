#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define DJFALNAAHDI_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x149E6250)
#define DJFALNAAHDI_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DJFALNAAHDI_CDBOJBNDLBB_OFFSET UNITYSDK_OFFSET(0x79B350)
#define DJFALNAAHDI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DJFALNAAHDI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DJFALNAAHDI_HPNLJGFIBJG_OFFSET UNITYSDK_OFFSET(0x79B2F0)
#define DJFALNAAHDI___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DJFALNAAHDI_TypeDefinitionIndex = 10925;

struct alignas(4) DJFALNAAHDI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DJFALNAAHDI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DJFALNAAHDI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::DJFALNAAHDI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DJFALNAAHDI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DJFALNAAHDI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::DJFALNAAHDI AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::DJFALNAAHDI(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + DJFALNAAHDI_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Boolean CDBOJBNDLBB(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + DJFALNAAHDI_CDBOJBNDLBB_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DJFALNAAHDI_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 HPNLJGFIBJG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DJFALNAAHDI_HPNLJGFIBJG_OFFSET))(this);
	}
};
