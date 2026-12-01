#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define KBKFGMFIJON_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x14572930)
#define KBKFGMFIJON_BDDLHPIEDEE_OFFSET UNITYSDK_OFFSET(0x79E140)
#define KBKFGMFIJON_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define KBKFGMFIJON_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KBKFGMFIJON_FKEJLAHACKO_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define KBKFGMFIJON_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KBKFGMFIJON_KIABCCLMMNA_OFFSET UNITYSDK_OFFSET(0x7A9510)
#define KBKFGMFIJON___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KBKFGMFIJON_TypeDefinitionIndex = 10407;

struct alignas(4) KBKFGMFIJON
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBKFGMFIJON_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KBKFGMFIJON___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean KIABCCLMMNA(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + KBKFGMFIJON_KIABCCLMMNA_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::KBKFGMFIJON AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::KBKFGMFIJON(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + KBKFGMFIJON_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KBKFGMFIJON_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	::KBKFGMFIJON FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KBKFGMFIJON(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KBKFGMFIJON_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BDDLHPIEDEE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KBKFGMFIJON_BDDLHPIEDEE_OFFSET))(this);
	}

	::System::Int32 FKEJLAHACKO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KBKFGMFIJON_FKEJLAHACKO_OFFSET))(this);
	}
};
