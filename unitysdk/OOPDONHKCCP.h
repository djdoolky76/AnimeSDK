#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DLJDJHCLKDP.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define OOPDONHKCCP_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1D80E180)
#define OOPDONHKCCP_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define OOPDONHKCCP_EEGNHCNAELP_OFFSET UNITYSDK_OFFSET(0x79C250)
#define OOPDONHKCCP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define OOPDONHKCCP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OOPDONHKCCP_JEPCAOIJNHG_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define OOPDONHKCCP___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int OOPDONHKCCP_TypeDefinitionIndex = 13422;

struct alignas(4) OOPDONHKCCP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OOPDONHKCCP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OOPDONHKCCP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::OOPDONHKCCP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OOPDONHKCCP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OOPDONHKCCP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OOPDONHKCCP_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	static ::OOPDONHKCCP AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::OOPDONHKCCP(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + OOPDONHKCCP_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* JEPCAOIJNHG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OOPDONHKCCP_JEPCAOIJNHG_OFFSET))(this);
	}

	::DLJDJHCLKDP EEGNHCNAELP()
	{
		return ((::DLJDJHCLKDP(*)(::PVOID))((::PBYTE)hIl2Cpp + OOPDONHKCCP_EEGNHCNAELP_OFFSET))(this);
	}
};
