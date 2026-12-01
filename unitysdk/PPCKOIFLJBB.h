#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define PPCKOIFLJBB_CADGMJDHHID_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define PPCKOIFLJBB_DIIPBEFCJFI_OFFSET UNITYSDK_OFFSET(0x79C250)
#define PPCKOIFLJBB_DKBAGALBHDF_OFFSET UNITYSDK_OFFSET(0x79B490)
#define PPCKOIFLJBB_DLPGFEAECCG_OFFSET UNITYSDK_OFFSET(0x79A880)
#define PPCKOIFLJBB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PPCKOIFLJBB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PPCKOIFLJBB_IBBHGDMBHLC_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define PPCKOIFLJBB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PPCKOIFLJBB_TypeDefinitionIndex = 17183;

struct alignas(4) PPCKOIFLJBB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPCKOIFLJBB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PPCKOIFLJBB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 IBBHGDMBHLC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PPCKOIFLJBB_IBBHGDMBHLC_OFFSET))(this);
	}

	/*
	::PPCKOIFLJBB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PPCKOIFLJBB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PPCKOIFLJBB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 DLPGFEAECCG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PPCKOIFLJBB_DLPGFEAECCG_OFFSET))(this);
	}

	::System::Int32 DKBAGALBHDF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PPCKOIFLJBB_DKBAGALBHDF_OFFSET))(this);
	}

	::System::Int32 DIIPBEFCJFI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PPCKOIFLJBB_DIIPBEFCJFI_OFFSET))(this);
	}

	::System::Int32 CADGMJDHHID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PPCKOIFLJBB_CADGMJDHHID_OFFSET))(this);
	}
};
