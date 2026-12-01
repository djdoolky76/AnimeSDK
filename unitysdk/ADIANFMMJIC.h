#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define ADIANFMMJIC_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x19095E70)
#define ADIANFMMJIC_BOJJNLAKHDE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define ADIANFMMJIC_FHDFJCCDMEA_OFFSET UNITYSDK_OFFSET(0x79B490)
#define ADIANFMMJIC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define ADIANFMMJIC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ADIANFMMJIC_HEBNMAEBJMP_OFFSET UNITYSDK_OFFSET(0x79C250)
#define ADIANFMMJIC___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int ADIANFMMJIC_TypeDefinitionIndex = 10696;

struct alignas(4) ADIANFMMJIC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ADIANFMMJIC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ADIANFMMJIC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 FHDFJCCDMEA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ADIANFMMJIC_FHDFJCCDMEA_OFFSET))(this);
	}

	::System::Int32 BOJJNLAKHDE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ADIANFMMJIC_BOJJNLAKHDE_OFFSET))(this);
	}

	/*
	::ADIANFMMJIC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ADIANFMMJIC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ADIANFMMJIC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::ADIANFMMJIC AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::ADIANFMMJIC(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + ADIANFMMJIC_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 HEBNMAEBJMP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ADIANFMMJIC_HEBNMAEBJMP_OFFSET))(this);
	}
};
