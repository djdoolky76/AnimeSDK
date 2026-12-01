#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define FOMEIPLHMFM_ACEDEKCBENI_OFFSET UNITYSDK_OFFSET(0x79A880)
#define FOMEIPLHMFM_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x19047F90)
#define FOMEIPLHMFM_BNEOGDMKPOC_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define FOMEIPLHMFM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define FOMEIPLHMFM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FOMEIPLHMFM___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int FOMEIPLHMFM_TypeDefinitionIndex = 16339;

struct alignas(4) FOMEIPLHMFM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOMEIPLHMFM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FOMEIPLHMFM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ACEDEKCBENI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FOMEIPLHMFM_ACEDEKCBENI_OFFSET))(this);
	}

	/*
	::FOMEIPLHMFM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FOMEIPLHMFM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FOMEIPLHMFM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::FOMEIPLHMFM AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::FOMEIPLHMFM(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + FOMEIPLHMFM_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* BNEOGDMKPOC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOMEIPLHMFM_BNEOGDMKPOC_OFFSET))(this);
	}
};
