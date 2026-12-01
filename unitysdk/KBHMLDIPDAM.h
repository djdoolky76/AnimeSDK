#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define KBHMLDIPDAM_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16384510)
#define KBHMLDIPDAM_EMEFMJCEHPP_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define KBHMLDIPDAM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KBHMLDIPDAM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KBHMLDIPDAM_HBHGOKOLEKN_OFFSET UNITYSDK_OFFSET(0x79A880)
#define KBHMLDIPDAM_IIMEOPNJEOC_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define KBHMLDIPDAM_LHACPDLBLED_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define KBHMLDIPDAM_PNPBOIFCHGL_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define KBHMLDIPDAM___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KBHMLDIPDAM_TypeDefinitionIndex = 10882;

struct alignas(4) KBHMLDIPDAM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBHMLDIPDAM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KBHMLDIPDAM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* PNPBOIFCHGL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBHMLDIPDAM_PNPBOIFCHGL_OFFSET))(this);
	}

	::System::Int32 EMEFMJCEHPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KBHMLDIPDAM_EMEFMJCEHPP_OFFSET))(this);
	}

	::System::String* IIMEOPNJEOC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBHMLDIPDAM_IIMEOPNJEOC_OFFSET))(this);
	}

	::System::Int32 HBHGOKOLEKN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KBHMLDIPDAM_HBHGOKOLEKN_OFFSET))(this);
	}

	::System::String* LHACPDLBLED()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBHMLDIPDAM_LHACPDLBLED_OFFSET))(this);
	}

	/*
	::KBHMLDIPDAM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KBHMLDIPDAM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KBHMLDIPDAM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::KBHMLDIPDAM AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::KBHMLDIPDAM(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + KBHMLDIPDAM_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
