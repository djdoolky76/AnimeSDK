#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define MHJJCMNENJF_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1AB6B3D0)
#define MHJJCMNENJF_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79B490)
#define MHJJCMNENJF_CBHGGOMCCLI_OFFSET UNITYSDK_OFFSET(0x79F670)
#define MHJJCMNENJF_EGKODHHLDEL_OFFSET UNITYSDK_OFFSET(0x79BD30)
#define MHJJCMNENJF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define MHJJCMNENJF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MHJJCMNENJF___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int MHJJCMNENJF_TypeDefinitionIndex = 9543;

struct alignas(4) MHJJCMNENJF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MHJJCMNENJF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MHJJCMNENJF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MHJJCMNENJF_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 EGKODHHLDEL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MHJJCMNENJF_EGKODHHLDEL_OFFSET))(this);
	}

	/*
	static ::MHJJCMNENJF AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::MHJJCMNENJF(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + MHJJCMNENJF_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Boolean CBHGGOMCCLI(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + MHJJCMNENJF_CBHGGOMCCLI_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::MHJJCMNENJF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MHJJCMNENJF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MHJJCMNENJF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
