#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define PAEKAGFMPJM_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1EB4A080)
#define PAEKAGFMPJM_BOMKLFBIFKL_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define PAEKAGFMPJM_DOEFIJHBDCP_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define PAEKAGFMPJM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PAEKAGFMPJM_FMGAMANPNOG_OFFSET UNITYSDK_OFFSET(0x79A880)
#define PAEKAGFMPJM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PAEKAGFMPJM___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PAEKAGFMPJM_TypeDefinitionIndex = 13280;

struct alignas(4) PAEKAGFMPJM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PAEKAGFMPJM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PAEKAGFMPJM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* BOMKLFBIFKL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PAEKAGFMPJM_BOMKLFBIFKL_OFFSET))(this);
	}

	::System::String* DOEFIJHBDCP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PAEKAGFMPJM_DOEFIJHBDCP_OFFSET))(this);
	}

	::System::Int32 FMGAMANPNOG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PAEKAGFMPJM_FMGAMANPNOG_OFFSET))(this);
	}

	/*
	::PAEKAGFMPJM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PAEKAGFMPJM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PAEKAGFMPJM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::PAEKAGFMPJM AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::PAEKAGFMPJM(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + PAEKAGFMPJM_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
