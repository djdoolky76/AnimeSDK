#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define DCDMAKFPAJI_AFFDDFIPBMK_OFFSET UNITYSDK_OFFSET(0x79B490)
#define DCDMAKFPAJI_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DCDMAKFPAJI_CEGBKMENAMO_OFFSET UNITYSDK_OFFSET(0x79B430)
#define DCDMAKFPAJI_DNBOJLBAHGO_OFFSET UNITYSDK_OFFSET(0x79B270)
#define DCDMAKFPAJI_DPGAEDAHBOA_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define DCDMAKFPAJI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DCDMAKFPAJI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DCDMAKFPAJI_IEPDGKAGJFC_OFFSET UNITYSDK_OFFSET(0x79C250)
#define DCDMAKFPAJI___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DCDMAKFPAJI_TypeDefinitionIndex = 11439;

struct alignas(4) DCDMAKFPAJI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCDMAKFPAJI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DCDMAKFPAJI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 CEGBKMENAMO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DCDMAKFPAJI_CEGBKMENAMO_OFFSET))(this);
	}

	::System::Boolean DNBOJLBAHGO(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + DCDMAKFPAJI_DNBOJLBAHGO_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 AFFDDFIPBMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DCDMAKFPAJI_AFFDDFIPBMK_OFFSET))(this);
	}

	::System::Int32 DPGAEDAHBOA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DCDMAKFPAJI_DPGAEDAHBOA_OFFSET))(this);
	}

	/*
	::DCDMAKFPAJI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DCDMAKFPAJI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DCDMAKFPAJI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DCDMAKFPAJI_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 IEPDGKAGJFC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DCDMAKFPAJI_IEPDGKAGJFC_OFFSET))(this);
	}
};
