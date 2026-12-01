#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define FBCEPIFHIOF_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16928580)
#define FBCEPIFHIOF_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define FBCEPIFHIOF_DCHDCNEJHEA_OFFSET UNITYSDK_OFFSET(0x79BFE0)
#define FBCEPIFHIOF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define FBCEPIFHIOF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FBCEPIFHIOF_HNIKMKHGBIE_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define FBCEPIFHIOF_JLBEJEHIAMJ_OFFSET UNITYSDK_OFFSET(0x79FF40)
#define FBCEPIFHIOF_OELDACMPPIB_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define FBCEPIFHIOF_PNEOEOMHNHO_OFFSET UNITYSDK_OFFSET(0x79D6E0)
#define FBCEPIFHIOF___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int FBCEPIFHIOF_TypeDefinitionIndex = 10222;

struct alignas(4) FBCEPIFHIOF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FBCEPIFHIOF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FBCEPIFHIOF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* PNEOEOMHNHO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FBCEPIFHIOF_PNEOEOMHNHO_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FBCEPIFHIOF_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	static ::FBCEPIFHIOF AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::FBCEPIFHIOF(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + FBCEPIFHIOF_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* HNIKMKHGBIE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FBCEPIFHIOF_HNIKMKHGBIE_OFFSET))(this);
	}

	/*
	::FBCEPIFHIOF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FBCEPIFHIOF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FBCEPIFHIOF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* JLBEJEHIAMJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FBCEPIFHIOF_JLBEJEHIAMJ_OFFSET))(this);
	}

	::System::String* DCHDCNEJHEA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FBCEPIFHIOF_DCHDCNEJHEA_OFFSET))(this);
	}

	::System::Int32 OELDACMPPIB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FBCEPIFHIOF_OELDACMPPIB_OFFSET))(this);
	}
};
