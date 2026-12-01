#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define IPDHJFGIFEA_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1637A410)
#define IPDHJFGIFEA_CKENNLMKPPO_OFFSET UNITYSDK_OFFSET(0x79A880)
#define IPDHJFGIFEA_DOGIJNEJINH_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define IPDHJFGIFEA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define IPDHJFGIFEA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IPDHJFGIFEA_OOCMMIOHAHH_OFFSET UNITYSDK_OFFSET(0x79C250)
#define IPDHJFGIFEA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int IPDHJFGIFEA_TypeDefinitionIndex = 10888;

struct alignas(4) IPDHJFGIFEA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IPDHJFGIFEA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IPDHJFGIFEA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* DOGIJNEJINH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IPDHJFGIFEA_DOGIJNEJINH_OFFSET))(this);
	}

	::System::Int32 CKENNLMKPPO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IPDHJFGIFEA_CKENNLMKPPO_OFFSET))(this);
	}

	::System::Int32 OOCMMIOHAHH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IPDHJFGIFEA_OOCMMIOHAHH_OFFSET))(this);
	}

	/*
	static ::IPDHJFGIFEA AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 CDEEIFBGDNA, ::System::Int32 KEFDENCENCK, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::IPDHJFGIFEA(*)(::System::Int32, ::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + IPDHJFGIFEA_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, CDEEIFBGDNA, KEFDENCENCK, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::IPDHJFGIFEA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IPDHJFGIFEA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IPDHJFGIFEA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
