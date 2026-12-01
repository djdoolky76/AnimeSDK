#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define EGEKLCMBCDO_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x145A9B40)
#define EGEKLCMBCDO_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define EGEKLCMBCDO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define EGEKLCMBCDO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EGEKLCMBCDO_HCDIAFHAFMM_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define EGEKLCMBCDO_KFAPLOHNAJD_OFFSET UNITYSDK_OFFSET(0x79B270)
#define EGEKLCMBCDO_LLEFMAPPBPF_OFFSET UNITYSDK_OFFSET(0x79B430)
#define EGEKLCMBCDO_OFECKCCAHIO_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define EGEKLCMBCDO_PEICHBOPOKP_OFFSET UNITYSDK_OFFSET(0x79B490)
#define EGEKLCMBCDO___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int EGEKLCMBCDO_TypeDefinitionIndex = 16423;

struct alignas(4) EGEKLCMBCDO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EGEKLCMBCDO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EGEKLCMBCDO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* OFECKCCAHIO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EGEKLCMBCDO_OFECKCCAHIO_OFFSET))(this);
	}

	/*
	static ::EGEKLCMBCDO AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::EGEKLCMBCDO(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + EGEKLCMBCDO_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EGEKLCMBCDO_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* HCDIAFHAFMM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EGEKLCMBCDO_HCDIAFHAFMM_OFFSET))(this);
	}

	/*
	::EGEKLCMBCDO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EGEKLCMBCDO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EGEKLCMBCDO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean KFAPLOHNAJD(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + EGEKLCMBCDO_KFAPLOHNAJD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 PEICHBOPOKP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EGEKLCMBCDO_PEICHBOPOKP_OFFSET))(this);
	}

	::System::Int32 LLEFMAPPBPF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EGEKLCMBCDO_LLEFMAPPBPF_OFFSET))(this);
	}
};
