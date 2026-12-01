#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define AIJIOEOLNDG_AHEFIADDALK_OFFSET UNITYSDK_OFFSET(0x79B270)
#define AIJIOEOLNDG_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17954140)
#define AIJIOEOLNDG_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define AIJIOEOLNDG_DPCNHOEHALO_OFFSET UNITYSDK_OFFSET(0x79C250)
#define AIJIOEOLNDG_EIMOCAMPABO_OFFSET UNITYSDK_OFFSET(0x79B430)
#define AIJIOEOLNDG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define AIJIOEOLNDG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AIJIOEOLNDG_LIIBBPFDHCN_OFFSET UNITYSDK_OFFSET(0x79B490)
#define AIJIOEOLNDG_MPIHBGPBADB_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define AIJIOEOLNDG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int AIJIOEOLNDG_TypeDefinitionIndex = 15171;

struct alignas(4) AIJIOEOLNDG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AIJIOEOLNDG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AIJIOEOLNDG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 EIMOCAMPABO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AIJIOEOLNDG_EIMOCAMPABO_OFFSET))(this);
	}

	::System::Int32 MPIHBGPBADB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AIJIOEOLNDG_MPIHBGPBADB_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AIJIOEOLNDG_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	static ::AIJIOEOLNDG AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::AIJIOEOLNDG(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + AIJIOEOLNDG_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 LIIBBPFDHCN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AIJIOEOLNDG_LIIBBPFDHCN_OFFSET))(this);
	}

	/*
	::AIJIOEOLNDG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AIJIOEOLNDG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AIJIOEOLNDG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean AHEFIADDALK(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + AIJIOEOLNDG_AHEFIADDALK_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 DPCNHOEHALO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AIJIOEOLNDG_DPCNHOEHALO_OFFSET))(this);
	}
};
