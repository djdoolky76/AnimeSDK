#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define IKIKFGMLIMB_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1495BC00)
#define IKIKFGMLIMB_DGDNNIDDILI_OFFSET UNITYSDK_OFFSET(0x79A880)
#define IKIKFGMLIMB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define IKIKFGMLIMB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IKIKFGMLIMB_PHGFOEFOAEE_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define IKIKFGMLIMB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int IKIKFGMLIMB_TypeDefinitionIndex = 12888;

struct alignas(4) IKIKFGMLIMB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKIKFGMLIMB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IKIKFGMLIMB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::IKIKFGMLIMB AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::IKIKFGMLIMB(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + IKIKFGMLIMB_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* PHGFOEFOAEE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKIKFGMLIMB_PHGFOEFOAEE_OFFSET))(this);
	}

	/*
	::IKIKFGMLIMB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IKIKFGMLIMB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IKIKFGMLIMB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 DGDNNIDDILI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IKIKFGMLIMB_DGDNNIDDILI_OFFSET))(this);
	}
};
