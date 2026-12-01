#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define JIEDECEKGDE_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1770E9A0)
#define JIEDECEKGDE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define JIEDECEKGDE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JIEDECEKGDE_GKNEMANBICM_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define JIEDECEKGDE_JAGHAGNHMPP_OFFSET UNITYSDK_OFFSET(0x79B430)
#define JIEDECEKGDE_NMGHAKGEIPP_OFFSET UNITYSDK_OFFSET(0x79B270)
#define JIEDECEKGDE___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JIEDECEKGDE_TypeDefinitionIndex = 13153;

struct alignas(4) JIEDECEKGDE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JIEDECEKGDE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JIEDECEKGDE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 GKNEMANBICM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JIEDECEKGDE_GKNEMANBICM_OFFSET))(this);
	}

	::System::Int32 JAGHAGNHMPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JIEDECEKGDE_JAGHAGNHMPP_OFFSET))(this);
	}

	::System::Boolean NMGHAKGEIPP(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + JIEDECEKGDE_NMGHAKGEIPP_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::JIEDECEKGDE AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::JIEDECEKGDE(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + JIEDECEKGDE_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::JIEDECEKGDE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JIEDECEKGDE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JIEDECEKGDE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
