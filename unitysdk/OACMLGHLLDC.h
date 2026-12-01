#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define OACMLGHLLDC_AFFDDFIPBMK_OFFSET UNITYSDK_OFFSET(0x79A880)
#define OACMLGHLLDC_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1D803840)
#define OACMLGHLLDC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define OACMLGHLLDC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OACMLGHLLDC_HLBENMCOAPH_OFFSET UNITYSDK_OFFSET(0x79B490)
#define OACMLGHLLDC_MICAACBGFDO_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define OACMLGHLLDC_PEICHBOPOKP_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define OACMLGHLLDC___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int OACMLGHLLDC_TypeDefinitionIndex = 13515;

struct alignas(4) OACMLGHLLDC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OACMLGHLLDC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OACMLGHLLDC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 HLBENMCOAPH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OACMLGHLLDC_HLBENMCOAPH_OFFSET))(this);
	}

	::System::Int32 AFFDDFIPBMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OACMLGHLLDC_AFFDDFIPBMK_OFFSET))(this);
	}

	::System::Int32 PEICHBOPOKP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OACMLGHLLDC_PEICHBOPOKP_OFFSET))(this);
	}

	::System::Int32 MICAACBGFDO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OACMLGHLLDC_MICAACBGFDO_OFFSET))(this);
	}

	/*
	::OACMLGHLLDC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OACMLGHLLDC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OACMLGHLLDC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::OACMLGHLLDC AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::OACMLGHLLDC(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + OACMLGHLLDC_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
