#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define KICJHHMKFEP_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x158C07D0)
#define KICJHHMKFEP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KICJHHMKFEP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KICJHHMKFEP_KEBBPLIHNND_OFFSET UNITYSDK_OFFSET(0x79A880)
#define KICJHHMKFEP___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KICJHHMKFEP_TypeDefinitionIndex = 12324;

struct alignas(4) KICJHHMKFEP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KICJHHMKFEP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KICJHHMKFEP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::KICJHHMKFEP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KICJHHMKFEP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KICJHHMKFEP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::KICJHHMKFEP AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::KICJHHMKFEP(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + KICJHHMKFEP_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 KEBBPLIHNND()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KICJHHMKFEP_KEBBPLIHNND_OFFSET))(this);
	}
};
