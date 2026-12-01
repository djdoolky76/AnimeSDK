#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define NGFIJOFPNAC_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17736690)
#define NGFIJOFPNAC_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define NGFIJOFPNAC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define NGFIJOFPNAC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NGFIJOFPNAC_INFMDFLDBIK_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define NGFIJOFPNAC_LLGPJPBDAPB_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define NGFIJOFPNAC___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int NGFIJOFPNAC_TypeDefinitionIndex = 9787;

struct alignas(4) NGFIJOFPNAC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NGFIJOFPNAC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NGFIJOFPNAC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* INFMDFLDBIK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NGFIJOFPNAC_INFMDFLDBIK_OFFSET))(this);
	}

	::System::String* LLGPJPBDAPB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NGFIJOFPNAC_LLGPJPBDAPB_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NGFIJOFPNAC_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	::NGFIJOFPNAC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NGFIJOFPNAC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NGFIJOFPNAC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::NGFIJOFPNAC AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::NGFIJOFPNAC(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + NGFIJOFPNAC_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
