#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define HKBLHHKMHJO_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16942D00)
#define HKBLHHKMHJO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define HKBLHHKMHJO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HKBLHHKMHJO_HMDEJPBEHFP_OFFSET UNITYSDK_OFFSET(0x79A880)
#define HKBLHHKMHJO_KHJIFCDKGNK_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define HKBLHHKMHJO_OOKEEBOKIJF_OFFSET UNITYSDK_OFFSET(0x79C250)
#define HKBLHHKMHJO___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int HKBLHHKMHJO_TypeDefinitionIndex = 17789;

struct alignas(4) HKBLHHKMHJO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HKBLHHKMHJO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HKBLHHKMHJO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 HMDEJPBEHFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HKBLHHKMHJO_HMDEJPBEHFP_OFFSET))(this);
	}

	/*
	static ::HKBLHHKMHJO AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::HKBLHHKMHJO(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + HKBLHHKMHJO_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::HKBLHHKMHJO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HKBLHHKMHJO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HKBLHHKMHJO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 KHJIFCDKGNK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HKBLHHKMHJO_KHJIFCDKGNK_OFFSET))(this);
	}

	::System::Int32 OOKEEBOKIJF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HKBLHHKMHJO_OOKEEBOKIJF_OFFSET))(this);
	}
};
