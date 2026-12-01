#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define HFKFGPEMIKF_AHMMGLNNOED_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define HFKFGPEMIKF_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x169404D0)
#define HFKFGPEMIKF_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define HFKFGPEMIKF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define HFKFGPEMIKF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HFKFGPEMIKF_LPMKFODCIOP_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define HFKFGPEMIKF___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int HFKFGPEMIKF_TypeDefinitionIndex = 14720;

struct alignas(4) HFKFGPEMIKF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HFKFGPEMIKF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HFKFGPEMIKF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::HFKFGPEMIKF AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::HFKFGPEMIKF(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + HFKFGPEMIKF_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* LPMKFODCIOP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HFKFGPEMIKF_LPMKFODCIOP_OFFSET))(this);
	}

	/*
	::HFKFGPEMIKF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HFKFGPEMIKF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HFKFGPEMIKF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HFKFGPEMIKF_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 AHMMGLNNOED()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HFKFGPEMIKF_AHMMGLNNOED_OFFSET))(this);
	}
};
