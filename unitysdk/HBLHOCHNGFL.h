#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define HBLHOCHNGFL_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16C27810)
#define HBLHOCHNGFL_DDHMKMCOIEH_OFFSET UNITYSDK_OFFSET(0x7A2670)
#define HBLHOCHNGFL_EEBLLEHMIJA_OFFSET UNITYSDK_OFFSET(0x7A26F0)
#define HBLHOCHNGFL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define HBLHOCHNGFL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HBLHOCHNGFL_HMDEJPBEHFP_OFFSET UNITYSDK_OFFSET(0x79A880)
#define HBLHOCHNGFL___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int HBLHOCHNGFL_TypeDefinitionIndex = 13216;

struct alignas(4) HBLHOCHNGFL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBLHOCHNGFL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HBLHOCHNGFL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean DDHMKMCOIEH(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + HBLHOCHNGFL_DDHMKMCOIEH_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::HBLHOCHNGFL AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::HBLHOCHNGFL(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + HBLHOCHNGFL_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 EEBLLEHMIJA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HBLHOCHNGFL_EEBLLEHMIJA_OFFSET))(this);
	}

	::System::Int32 HMDEJPBEHFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HBLHOCHNGFL_HMDEJPBEHFP_OFFSET))(this);
	}

	/*
	::HBLHOCHNGFL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HBLHOCHNGFL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HBLHOCHNGFL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
