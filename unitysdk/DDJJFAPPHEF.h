#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define DDJJFAPPHEF_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1860E780)
#define DDJJFAPPHEF_DPCNHOEHALO_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DDJJFAPPHEF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DDJJFAPPHEF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DDJJFAPPHEF_KHPEECPGJOJ_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define DDJJFAPPHEF_MOFJHAGMHPI_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define DDJJFAPPHEF___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DDJJFAPPHEF_TypeDefinitionIndex = 15471;

struct alignas(4) DDJJFAPPHEF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDJJFAPPHEF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DDJJFAPPHEF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* KHPEECPGJOJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDJJFAPPHEF_KHPEECPGJOJ_OFFSET))(this);
	}

	::System::String* MOFJHAGMHPI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDJJFAPPHEF_MOFJHAGMHPI_OFFSET))(this);
	}

	/*
	::DDJJFAPPHEF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DDJJFAPPHEF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DDJJFAPPHEF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::DDJJFAPPHEF AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::DDJJFAPPHEF(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + DDJJFAPPHEF_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 DPCNHOEHALO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DDJJFAPPHEF_DPCNHOEHALO_OFFSET))(this);
	}
};
