#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define JGPONJLMGDO_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16E17720)
#define JGPONJLMGDO_DNHKPFABGHF_OFFSET UNITYSDK_OFFSET(0x79B270)
#define JGPONJLMGDO_EFEIDCEAGIO_OFFSET UNITYSDK_OFFSET(0x79B430)
#define JGPONJLMGDO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define JGPONJLMGDO_GCMLPAGIIPE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define JGPONJLMGDO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JGPONJLMGDO_KKHMEBOFKDM_OFFSET UNITYSDK_OFFSET(0x79B490)
#define JGPONJLMGDO___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JGPONJLMGDO_TypeDefinitionIndex = 12496;

struct alignas(4) JGPONJLMGDO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JGPONJLMGDO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JGPONJLMGDO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 KKHMEBOFKDM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JGPONJLMGDO_KKHMEBOFKDM_OFFSET))(this);
	}

	/*
	::JGPONJLMGDO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JGPONJLMGDO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JGPONJLMGDO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 EFEIDCEAGIO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JGPONJLMGDO_EFEIDCEAGIO_OFFSET))(this);
	}

	::System::Boolean DNHKPFABGHF(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + JGPONJLMGDO_DNHKPFABGHF_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::JGPONJLMGDO AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::JGPONJLMGDO(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + JGPONJLMGDO_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 GCMLPAGIIPE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JGPONJLMGDO_GCMLPAGIIPE_OFFSET))(this);
	}
};
