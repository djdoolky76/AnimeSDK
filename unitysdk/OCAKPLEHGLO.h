#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define OCAKPLEHGLO_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1E78E7B0)
#define OCAKPLEHGLO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define OCAKPLEHGLO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OCAKPLEHGLO_IENDJEAEDMB_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define OCAKPLEHGLO_IKBKNGFMDDK_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define OCAKPLEHGLO_JDNOEMAGNNP_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define OCAKPLEHGLO_MJJDIDAPOCH_OFFSET UNITYSDK_OFFSET(0x79A880)
#define OCAKPLEHGLO___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int OCAKPLEHGLO_TypeDefinitionIndex = 15979;

struct alignas(4) OCAKPLEHGLO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OCAKPLEHGLO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OCAKPLEHGLO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::OCAKPLEHGLO AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::OCAKPLEHGLO(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + OCAKPLEHGLO_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* IKBKNGFMDDK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OCAKPLEHGLO_IKBKNGFMDDK_OFFSET))(this);
	}

	::System::String* IENDJEAEDMB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OCAKPLEHGLO_IENDJEAEDMB_OFFSET))(this);
	}

	/*
	::OCAKPLEHGLO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OCAKPLEHGLO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OCAKPLEHGLO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 MJJDIDAPOCH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OCAKPLEHGLO_MJJDIDAPOCH_OFFSET))(this);
	}

	::System::String* JDNOEMAGNNP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OCAKPLEHGLO_JDNOEMAGNNP_OFFSET))(this);
	}
};
