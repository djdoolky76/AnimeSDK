#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define NFJEPHBJDOO_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17736290)
#define NFJEPHBJDOO_EDNCFIOBKLE_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define NFJEPHBJDOO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define NFJEPHBJDOO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NFJEPHBJDOO_GKAHMOOECED_OFFSET UNITYSDK_OFFSET(0x79B640)
#define NFJEPHBJDOO_NJOCNIONHIE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define NFJEPHBJDOO___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int NFJEPHBJDOO_TypeDefinitionIndex = 16424;

struct alignas(4) NFJEPHBJDOO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NFJEPHBJDOO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NFJEPHBJDOO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::NFJEPHBJDOO AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::NFJEPHBJDOO(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + NFJEPHBJDOO_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 NJOCNIONHIE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NFJEPHBJDOO_NJOCNIONHIE_OFFSET))(this);
	}

	/*
	::NFJEPHBJDOO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NFJEPHBJDOO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NFJEPHBJDOO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 GKAHMOOECED()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NFJEPHBJDOO_GKAHMOOECED_OFFSET))(this);
	}

	::System::String* EDNCFIOBKLE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NFJEPHBJDOO_EDNCFIOBKLE_OFFSET))(this);
	}
};
