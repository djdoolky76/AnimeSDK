#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define DPKKDLOJEMO_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x168ABDF0)
#define DPKKDLOJEMO_DGKPAIGIDCG_OFFSET UNITYSDK_OFFSET(0x7A0E90)
#define DPKKDLOJEMO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DPKKDLOJEMO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DPKKDLOJEMO_IDHNLHKPJFF_OFFSET UNITYSDK_OFFSET(0x79B350)
#define DPKKDLOJEMO_LIPEGDAOAKI_OFFSET UNITYSDK_OFFSET(0x79B2F0)
#define DPKKDLOJEMO_NDIPIEGGHAK_OFFSET UNITYSDK_OFFSET(0x7A0F10)
#define DPKKDLOJEMO_NNGOEFKPIFJ_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DPKKDLOJEMO___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DPKKDLOJEMO_TypeDefinitionIndex = 12804;

struct alignas(4) DPKKDLOJEMO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DPKKDLOJEMO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DPKKDLOJEMO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 LIPEGDAOAKI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DPKKDLOJEMO_LIPEGDAOAKI_OFFSET))(this);
	}

	::System::Boolean IDHNLHKPJFF(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + DPKKDLOJEMO_IDHNLHKPJFF_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::DPKKDLOJEMO AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::DPKKDLOJEMO(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + DPKKDLOJEMO_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Boolean DGKPAIGIDCG(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + DPKKDLOJEMO_DGKPAIGIDCG_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::DPKKDLOJEMO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DPKKDLOJEMO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DPKKDLOJEMO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 NDIPIEGGHAK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DPKKDLOJEMO_NDIPIEGGHAK_OFFSET))(this);
	}

	::System::Int32 NNGOEFKPIFJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DPKKDLOJEMO_NNGOEFKPIFJ_OFFSET))(this);
	}
};
