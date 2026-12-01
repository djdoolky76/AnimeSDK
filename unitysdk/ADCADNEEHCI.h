#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define ADCADNEEHCI_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16886080)
#define ADCADNEEHCI_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define ADCADNEEHCI_CMCFLNIEKMP_OFFSET UNITYSDK_OFFSET(0x79B640)
#define ADCADNEEHCI_DIFMMMJAPKG_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define ADCADNEEHCI_FABCIGPGIOM_OFFSET UNITYSDK_OFFSET(0x79B490)
#define ADCADNEEHCI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define ADCADNEEHCI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ADCADNEEHCI_OMDENLJMMIP_OFFSET UNITYSDK_OFFSET(0x79C250)
#define ADCADNEEHCI___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int ADCADNEEHCI_TypeDefinitionIndex = 12276;

struct alignas(4) ADCADNEEHCI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ADCADNEEHCI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ADCADNEEHCI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 OMDENLJMMIP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ADCADNEEHCI_OMDENLJMMIP_OFFSET))(this);
	}

	/*
	::ADCADNEEHCI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ADCADNEEHCI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ADCADNEEHCI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 DIFMMMJAPKG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ADCADNEEHCI_DIFMMMJAPKG_OFFSET))(this);
	}

	::System::Int32 FABCIGPGIOM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ADCADNEEHCI_FABCIGPGIOM_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ADCADNEEHCI_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	static ::ADCADNEEHCI AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::ADCADNEEHCI(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + ADCADNEEHCI_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 CMCFLNIEKMP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ADCADNEEHCI_CMCFLNIEKMP_OFFSET))(this);
	}
};
