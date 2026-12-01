#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define NBOPIHNCHKA_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1E7AEA90)
#define NBOPIHNCHKA_CHPMGMKEAJO_OFFSET UNITYSDK_OFFSET(0x79B490)
#define NBOPIHNCHKA_DHIDPBGMBIE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define NBOPIHNCHKA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define NBOPIHNCHKA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NBOPIHNCHKA_OBDANPDOOFP_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define NBOPIHNCHKA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int NBOPIHNCHKA_TypeDefinitionIndex = 10422;

struct alignas(4) NBOPIHNCHKA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NBOPIHNCHKA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NBOPIHNCHKA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 CHPMGMKEAJO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NBOPIHNCHKA_CHPMGMKEAJO_OFFSET))(this);
	}

	::System::Int32 DHIDPBGMBIE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NBOPIHNCHKA_DHIDPBGMBIE_OFFSET))(this);
	}

	::System::Int32 OBDANPDOOFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NBOPIHNCHKA_OBDANPDOOFP_OFFSET))(this);
	}

	/*
	::NBOPIHNCHKA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NBOPIHNCHKA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NBOPIHNCHKA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::NBOPIHNCHKA AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::NBOPIHNCHKA(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + NBOPIHNCHKA_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
