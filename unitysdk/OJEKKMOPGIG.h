#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Span_1_9011FAD97750D224.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define OJEKKMOPGIG_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1DA27520)
#define OJEKKMOPGIG_DADCHONCNGF_OFFSET UNITYSDK_OFFSET(0x7D2D50)
#define OJEKKMOPGIG_FFFJIILLFBD_OFFSET UNITYSDK_OFFSET(0x7AAD30)
#define OJEKKMOPGIG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define OJEKKMOPGIG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OJEKKMOPGIG_KIEBBDMAFLO_OFFSET UNITYSDK_OFFSET(0x7A8F10)
#define OJEKKMOPGIG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int OJEKKMOPGIG_TypeDefinitionIndex = 10265;

struct alignas(4) OJEKKMOPGIG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OJEKKMOPGIG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OJEKKMOPGIG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::UInt64 DADCHONCNGF()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + OJEKKMOPGIG_DADCHONCNGF_OFFSET))(this);
	}

	/*
	::OJEKKMOPGIG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OJEKKMOPGIG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OJEKKMOPGIG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* KIEBBDMAFLO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OJEKKMOPGIG_KIEBBDMAFLO_OFFSET))(this);
	}

	::System::Span_1_9011FAD97750D224<::System::Byte> FFFJIILLFBD()
	{
		return ((::System::Span_1_9011FAD97750D224<::System::Byte>(*)(::PVOID))((::PBYTE)hIl2Cpp + OJEKKMOPGIG_FFFJIILLFBD_OFFSET))(this);
	}

	/*
	static ::OJEKKMOPGIG AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::String* GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::OJEKKMOPGIG(*)(::System::Int32, ::System::String*, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + OJEKKMOPGIG_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
