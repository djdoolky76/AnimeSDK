#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define GDDEBNBLMNB_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16C1ACD0)
#define GDDEBNBLMNB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define GDDEBNBLMNB_GEELKCMAGPO_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define GDDEBNBLMNB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GDDEBNBLMNB_JAHDBBHHKGF_OFFSET UNITYSDK_OFFSET(0x79A880)
#define GDDEBNBLMNB_NPHKJFLOFJB_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define GDDEBNBLMNB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int GDDEBNBLMNB_TypeDefinitionIndex = 14752;

struct alignas(4) GDDEBNBLMNB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDDEBNBLMNB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GDDEBNBLMNB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 GEELKCMAGPO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GDDEBNBLMNB_GEELKCMAGPO_OFFSET))(this);
	}

	::System::Int32 JAHDBBHHKGF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GDDEBNBLMNB_JAHDBBHHKGF_OFFSET))(this);
	}

	::System::String* NPHKJFLOFJB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDDEBNBLMNB_NPHKJFLOFJB_OFFSET))(this);
	}

	/*
	::GDDEBNBLMNB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GDDEBNBLMNB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GDDEBNBLMNB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::GDDEBNBLMNB AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::GDDEBNBLMNB(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + GDDEBNBLMNB_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
