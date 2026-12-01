#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define HEIHNHMBOIH_BEOADOKBDHJ_OFFSET UNITYSDK_OFFSET(0x79B490)
#define HEIHNHMBOIH_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define HEIHNHMBOIH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define HEIHNHMBOIH_FNFEHKBPLJO_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define HEIHNHMBOIH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HEIHNHMBOIH_GLGGEGOILJN_OFFSET UNITYSDK_OFFSET(0x79C250)
#define HEIHNHMBOIH_IAFLDPAAJIF_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define HEIHNHMBOIH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int HEIHNHMBOIH_TypeDefinitionIndex = 13770;

struct alignas(4) HEIHNHMBOIH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HEIHNHMBOIH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HEIHNHMBOIH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::HEIHNHMBOIH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HEIHNHMBOIH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HEIHNHMBOIH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HEIHNHMBOIH_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 GLGGEGOILJN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HEIHNHMBOIH_GLGGEGOILJN_OFFSET))(this);
	}

	::System::Int32 FNFEHKBPLJO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HEIHNHMBOIH_FNFEHKBPLJO_OFFSET))(this);
	}

	::System::Int32 BEOADOKBDHJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HEIHNHMBOIH_BEOADOKBDHJ_OFFSET))(this);
	}

	::System::Int32 IAFLDPAAJIF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HEIHNHMBOIH_IAFLDPAAJIF_OFFSET))(this);
	}
};
