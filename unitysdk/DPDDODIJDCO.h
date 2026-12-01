#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define DPDDODIJDCO_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16B38750)
#define DPDDODIJDCO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DPDDODIJDCO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DPDDODIJDCO_GKNEMANBICM_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DPDDODIJDCO_IEAHMOKBPBJ_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define DPDDODIJDCO_JAGHAGNHMPP_OFFSET UNITYSDK_OFFSET(0x79FFC0)
#define DPDDODIJDCO_LDELBKDOPPH_OFFSET UNITYSDK_OFFSET(0x7A13E0)
#define DPDDODIJDCO_NMGHAKGEIPP_OFFSET UNITYSDK_OFFSET(0x7AA6D0)
#define DPDDODIJDCO___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DPDDODIJDCO_TypeDefinitionIndex = 17207;

struct alignas(4) DPDDODIJDCO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DPDDODIJDCO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DPDDODIJDCO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 IEAHMOKBPBJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DPDDODIJDCO_IEAHMOKBPBJ_OFFSET))(this);
	}

	::System::Int32 LDELBKDOPPH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DPDDODIJDCO_LDELBKDOPPH_OFFSET))(this);
	}

	::System::Boolean NMGHAKGEIPP(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + DPDDODIJDCO_NMGHAKGEIPP_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::DPDDODIJDCO AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::DPDDODIJDCO(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + DPDDODIJDCO_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::DPDDODIJDCO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DPDDODIJDCO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DPDDODIJDCO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 GKNEMANBICM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DPDDODIJDCO_GKNEMANBICM_OFFSET))(this);
	}

	::System::Int32 JAGHAGNHMPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DPDDODIJDCO_JAGHAGNHMPP_OFFSET))(this);
	}
};
