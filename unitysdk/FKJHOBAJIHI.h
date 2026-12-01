#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Span_1_9011FAD97750D224.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define FKJHOBAJIHI_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16DE7740)
#define FKJHOBAJIHI_EGFLGAFDHPE_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define FKJHOBAJIHI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define FKJHOBAJIHI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FKJHOBAJIHI_JMNOHEMHMGP_OFFSET UNITYSDK_OFFSET(0x817060)
#define FKJHOBAJIHI___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int FKJHOBAJIHI_TypeDefinitionIndex = 12015;

struct alignas(4) FKJHOBAJIHI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FKJHOBAJIHI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FKJHOBAJIHI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::FKJHOBAJIHI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FKJHOBAJIHI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FKJHOBAJIHI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Span_1_9011FAD97750D224<::System::Byte> JMNOHEMHMGP()
	{
		return ((::System::Span_1_9011FAD97750D224<::System::Byte>(*)(::PVOID))((::PBYTE)hIl2Cpp + FKJHOBAJIHI_JMNOHEMHMGP_OFFSET))(this);
	}

	::System::String* EGFLGAFDHPE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FKJHOBAJIHI_EGFLGAFDHPE_OFFSET))(this);
	}

	/*
	static ::FKJHOBAJIHI AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::String* GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::FKJHOBAJIHI(*)(::System::Int32, ::System::String*, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + FKJHOBAJIHI_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
