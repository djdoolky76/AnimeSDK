#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define FIBGJCEGKPG_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x15892780)
#define FIBGJCEGKPG_CEIPKKDGEEN_OFFSET UNITYSDK_OFFSET(0x79B2F0)
#define FIBGJCEGKPG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define FIBGJCEGKPG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FIBGJCEGKPG_INHJONDOKLD_OFFSET UNITYSDK_OFFSET(0x79A880)
#define FIBGJCEGKPG_LLMLJBCGILI_OFFSET UNITYSDK_OFFSET(0x79B350)
#define FIBGJCEGKPG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int FIBGJCEGKPG_TypeDefinitionIndex = 17527;

struct alignas(4) FIBGJCEGKPG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FIBGJCEGKPG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FIBGJCEGKPG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean LLMLJBCGILI(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + FIBGJCEGKPG_LLMLJBCGILI_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::FIBGJCEGKPG AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::FIBGJCEGKPG(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + FIBGJCEGKPG_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::FIBGJCEGKPG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FIBGJCEGKPG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FIBGJCEGKPG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 CEIPKKDGEEN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FIBGJCEGKPG_CEIPKKDGEEN_OFFSET))(this);
	}

	::System::Int32 INHJONDOKLD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FIBGJCEGKPG_INHJONDOKLD_OFFSET))(this);
	}
};
