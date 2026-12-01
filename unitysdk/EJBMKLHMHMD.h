#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define EJBMKLHMHMD_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x168B0A20)
#define EJBMKLHMHMD_APJDPMCGEAF_OFFSET UNITYSDK_OFFSET(0x7E27B0)
#define EJBMKLHMHMD_BHEDIJDEBBG_OFFSET UNITYSDK_OFFSET(0x79B640)
#define EJBMKLHMHMD_ECAGEPAGNMP_OFFSET UNITYSDK_OFFSET(0x7A0F10)
#define EJBMKLHMHMD_EDNCOEFKIEH_OFFSET UNITYSDK_OFFSET(0x79B490)
#define EJBMKLHMHMD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define EJBMKLHMHMD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EJBMKLHMHMD_JBEOCHAJBFB_OFFSET UNITYSDK_OFFSET(0x7A0E90)
#define EJBMKLHMHMD_KBIPGOHFFMP_OFFSET UNITYSDK_OFFSET(0x7A9BD0)
#define EJBMKLHMHMD_MPGOCCLHFDE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define EJBMKLHMHMD_OACNEJAFKJI_OFFSET UNITYSDK_OFFSET(0x7A9A10)
#define EJBMKLHMHMD___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int EJBMKLHMHMD_TypeDefinitionIndex = 10748;

struct alignas(4) EJBMKLHMHMD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EJBMKLHMHMD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EJBMKLHMHMD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 MPGOCCLHFDE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EJBMKLHMHMD_MPGOCCLHFDE_OFFSET))(this);
	}

	::System::Boolean JBEOCHAJBFB(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + EJBMKLHMHMD_JBEOCHAJBFB_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::EJBMKLHMHMD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EJBMKLHMHMD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EJBMKLHMHMD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHEDIJDEBBG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EJBMKLHMHMD_BHEDIJDEBBG_OFFSET))(this);
	}

	::System::Boolean APJDPMCGEAF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EJBMKLHMHMD_APJDPMCGEAF_OFFSET))(this);
	}

	::System::Int32 ECAGEPAGNMP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EJBMKLHMHMD_ECAGEPAGNMP_OFFSET))(this);
	}

	/*
	static ::EJBMKLHMHMD AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::EJBMKLHMHMD(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + EJBMKLHMHMD_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Boolean OACNEJAFKJI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EJBMKLHMHMD_OACNEJAFKJI_OFFSET))(this);
	}

	::System::Int32 EDNCOEFKIEH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EJBMKLHMHMD_EDNCOEFKIEH_OFFSET))(this);
	}

	::System::Boolean KBIPGOHFFMP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EJBMKLHMHMD_KBIPGOHFFMP_OFFSET))(this);
	}
};
