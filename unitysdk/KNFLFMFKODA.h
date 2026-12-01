#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define KNFLFMFKODA_ANPBPAAKFLI_OFFSET UNITYSDK_OFFSET(0x79B3D0)
#define KNFLFMFKODA_BFNCIKBAHGH_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define KNFLFMFKODA_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define KNFLFMFKODA_FJBFCDMBFII_OFFSET UNITYSDK_OFFSET(0x79B4E0)
#define KNFLFMFKODA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KNFLFMFKODA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KNFLFMFKODA_HOGELILGEJH_OFFSET UNITYSDK_OFFSET(0x79B5C0)
#define KNFLFMFKODA_IANPILEFADK_OFFSET UNITYSDK_OFFSET(0x7A96D0)
#define KNFLFMFKODA_JNDEMEEIEMF_OFFSET UNITYSDK_OFFSET(0x79B560)
#define KNFLFMFKODA_MLEJODHANMM_OFFSET UNITYSDK_OFFSET(0x7B6A00)
#define KNFLFMFKODA_NAEKJPEBDKI_OFFSET UNITYSDK_OFFSET(0x7A2160)
#define KNFLFMFKODA_PKIDLEEHGJM_OFFSET UNITYSDK_OFFSET(0x7A7D70)
#define KNFLFMFKODA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KNFLFMFKODA_TypeDefinitionIndex = 14334;

struct alignas(4) KNFLFMFKODA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNFLFMFKODA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KNFLFMFKODA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::KNFLFMFKODA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KNFLFMFKODA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KNFLFMFKODA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean MLEJODHANMM(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + KNFLFMFKODA_MLEJODHANMM_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 PKIDLEEHGJM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KNFLFMFKODA_PKIDLEEHGJM_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KNFLFMFKODA_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 BFNCIKBAHGH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KNFLFMFKODA_BFNCIKBAHGH_OFFSET))(this);
	}

	::System::Boolean IANPILEFADK(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + KNFLFMFKODA_IANPILEFADK_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 JNDEMEEIEMF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KNFLFMFKODA_JNDEMEEIEMF_OFFSET))(this);
	}

	::System::Int32 ANPBPAAKFLI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KNFLFMFKODA_ANPBPAAKFLI_OFFSET))(this);
	}

	::System::Boolean FJBFCDMBFII(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + KNFLFMFKODA_FJBFCDMBFII_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 NAEKJPEBDKI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KNFLFMFKODA_NAEKJPEBDKI_OFFSET))(this);
	}

	::System::Boolean HOGELILGEJH(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + KNFLFMFKODA_HOGELILGEJH_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
