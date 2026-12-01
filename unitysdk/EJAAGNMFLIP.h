#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define EJAAGNMFLIP_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16DDECB0)
#define EJAAGNMFLIP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define EJAAGNMFLIP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EJAAGNMFLIP_KPJBODMCMDO_OFFSET UNITYSDK_OFFSET(0x79A880)
#define EJAAGNMFLIP_MBLIEDEMBOB_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define EJAAGNMFLIP___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int EJAAGNMFLIP_TypeDefinitionIndex = 16245;

struct alignas(4) EJAAGNMFLIP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EJAAGNMFLIP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EJAAGNMFLIP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* MBLIEDEMBOB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EJAAGNMFLIP_MBLIEDEMBOB_OFFSET))(this);
	}

	/*
	static ::EJAAGNMFLIP AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::EJAAGNMFLIP(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + EJAAGNMFLIP_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 KPJBODMCMDO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EJAAGNMFLIP_KPJBODMCMDO_OFFSET))(this);
	}

	/*
	::EJAAGNMFLIP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EJAAGNMFLIP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EJAAGNMFLIP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
