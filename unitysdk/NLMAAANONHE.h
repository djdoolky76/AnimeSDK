#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define NLMAAANONHE_AFFDDFIPBMK_OFFSET UNITYSDK_OFFSET(0x79C250)
#define NLMAAANONHE_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1EB3BE00)
#define NLMAAANONHE_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define NLMAAANONHE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define NLMAAANONHE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NLMAAANONHE_NJCACGJNFON_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define NLMAAANONHE___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int NLMAAANONHE_TypeDefinitionIndex = 12449;

struct alignas(4) NLMAAANONHE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NLMAAANONHE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NLMAAANONHE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::NLMAAANONHE AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::NLMAAANONHE(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + NLMAAANONHE_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NLMAAANONHE_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 AFFDDFIPBMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NLMAAANONHE_AFFDDFIPBMK_OFFSET))(this);
	}

	::System::Int32 NJCACGJNFON()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NLMAAANONHE_NJCACGJNFON_OFFSET))(this);
	}

	/*
	::NLMAAANONHE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NLMAAANONHE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NLMAAANONHE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
