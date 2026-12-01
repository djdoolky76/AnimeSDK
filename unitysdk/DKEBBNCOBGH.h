#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define DKEBBNCOBGH_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17983330)
#define DKEBBNCOBGH_DKHFLDFINCO_OFFSET UNITYSDK_OFFSET(0x79F910)
#define DKEBBNCOBGH_EOPIODIHAHO_OFFSET UNITYSDK_OFFSET(0x7A0650)
#define DKEBBNCOBGH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DKEBBNCOBGH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DKEBBNCOBGH_LGPAJFDNAOG_OFFSET UNITYSDK_OFFSET(0x7A06B0)
#define DKEBBNCOBGH_OOHGGAAKPPI_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DKEBBNCOBGH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DKEBBNCOBGH_TypeDefinitionIndex = 11871;

struct alignas(4) DKEBBNCOBGH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DKEBBNCOBGH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DKEBBNCOBGH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 OOHGGAAKPPI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DKEBBNCOBGH_OOHGGAAKPPI_OFFSET))(this);
	}

	/*
	static ::DKEBBNCOBGH AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::DKEBBNCOBGH(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + DKEBBNCOBGH_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Boolean LGPAJFDNAOG(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + DKEBBNCOBGH_LGPAJFDNAOG_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::DKEBBNCOBGH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DKEBBNCOBGH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DKEBBNCOBGH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* DKHFLDFINCO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DKEBBNCOBGH_DKHFLDFINCO_OFFSET))(this);
	}

	::System::Int32 EOPIODIHAHO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DKEBBNCOBGH_EOPIODIHAHO_OFFSET))(this);
	}
};
