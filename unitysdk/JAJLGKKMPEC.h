#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define JAJLGKKMPEC_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1637BEF0)
#define JAJLGKKMPEC_CEMOMOHKBGF_OFFSET UNITYSDK_OFFSET(0x79A880)
#define JAJLGKKMPEC_CKIBKAKPGHF_OFFSET UNITYSDK_OFFSET(0x79C250)
#define JAJLGKKMPEC_EMDEHAAEPOE_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define JAJLGKKMPEC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define JAJLGKKMPEC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JAJLGKKMPEC_JONMICJOGHF_OFFSET UNITYSDK_OFFSET(0x79B640)
#define JAJLGKKMPEC_OOEEAAOMMJD_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define JAJLGKKMPEC___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JAJLGKKMPEC_TypeDefinitionIndex = 14393;

struct alignas(4) JAJLGKKMPEC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JAJLGKKMPEC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JAJLGKKMPEC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::JAJLGKKMPEC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JAJLGKKMPEC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JAJLGKKMPEC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 CEMOMOHKBGF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JAJLGKKMPEC_CEMOMOHKBGF_OFFSET))(this);
	}

	::System::String* EMDEHAAEPOE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JAJLGKKMPEC_EMDEHAAEPOE_OFFSET))(this);
	}

	::System::Int32 CKIBKAKPGHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JAJLGKKMPEC_CKIBKAKPGHF_OFFSET))(this);
	}

	/*
	static ::JAJLGKKMPEC AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::JAJLGKKMPEC(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + JAJLGKKMPEC_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 OOEEAAOMMJD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JAJLGKKMPEC_OOEEAAOMMJD_OFFSET))(this);
	}

	::System::Int32 JONMICJOGHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JAJLGKKMPEC_JONMICJOGHF_OFFSET))(this);
	}
};
