#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define ENLMLMMKJDH_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x168B4570)
#define ENLMLMMKJDH_FHBKMIHLOKF_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define ENLMLMMKJDH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define ENLMLMMKJDH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ENLMLMMKJDH_ICNLFGHDANE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define ENLMLMMKJDH_NDGHFALOPNA_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define ENLMLMMKJDH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int ENLMLMMKJDH_TypeDefinitionIndex = 11153;

struct alignas(4) ENLMLMMKJDH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENLMLMMKJDH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ENLMLMMKJDH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* FHBKMIHLOKF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENLMLMMKJDH_FHBKMIHLOKF_OFFSET))(this);
	}

	/*
	::ENLMLMMKJDH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ENLMLMMKJDH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ENLMLMMKJDH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* NDGHFALOPNA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENLMLMMKJDH_NDGHFALOPNA_OFFSET))(this);
	}

	::System::Int32 ICNLFGHDANE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ENLMLMMKJDH_ICNLFGHDANE_OFFSET))(this);
	}

	/*
	static ::ENLMLMMKJDH AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::ENLMLMMKJDH(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + ENLMLMMKJDH_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
