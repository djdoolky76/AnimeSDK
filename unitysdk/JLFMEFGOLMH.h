#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define JLFMEFGOLMH_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16C48770)
#define JLFMEFGOLMH_DHDELCDLKDM_OFFSET UNITYSDK_OFFSET(0x79A880)
#define JLFMEFGOLMH_FHFMCDKMCHL_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define JLFMEFGOLMH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define JLFMEFGOLMH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JLFMEFGOLMH_MCMIKOEJCGK_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define JLFMEFGOLMH_MKCJFLMHHNB_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define JLFMEFGOLMH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JLFMEFGOLMH_TypeDefinitionIndex = 14130;

struct alignas(4) JLFMEFGOLMH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLFMEFGOLMH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JLFMEFGOLMH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* FHFMCDKMCHL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLFMEFGOLMH_FHFMCDKMCHL_OFFSET))(this);
	}

	/*
	::JLFMEFGOLMH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JLFMEFGOLMH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JLFMEFGOLMH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* MCMIKOEJCGK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLFMEFGOLMH_MCMIKOEJCGK_OFFSET))(this);
	}

	/*
	static ::JLFMEFGOLMH AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::JLFMEFGOLMH(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + JLFMEFGOLMH_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* MKCJFLMHHNB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLFMEFGOLMH_MKCJFLMHHNB_OFFSET))(this);
	}

	::System::Int32 DHDELCDLKDM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JLFMEFGOLMH_DHDELCDLKDM_OFFSET))(this);
	}
};
