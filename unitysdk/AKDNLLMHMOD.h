#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define AKDNLLMHMOD_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17F74F00)
#define AKDNLLMHMOD_AOFAIOGEHIB_OFFSET UNITYSDK_OFFSET(0x79F410)
#define AKDNLLMHMOD_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define AKDNLLMHMOD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define AKDNLLMHMOD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AKDNLLMHMOD_HMDEJPBEHFP_OFFSET UNITYSDK_OFFSET(0x79B640)
#define AKDNLLMHMOD_ILEEGLDOKHM_OFFSET UNITYSDK_OFFSET(0x79F730)
#define AKDNLLMHMOD_IPDFDGGKJNF_OFFSET UNITYSDK_OFFSET(0x796130)
#define AKDNLLMHMOD_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define AKDNLLMHMOD___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int AKDNLLMHMOD_TypeDefinitionIndex = 17761;

struct alignas(4) AKDNLLMHMOD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKDNLLMHMOD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AKDNLLMHMOD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::AKDNLLMHMOD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AKDNLLMHMOD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AKDNLLMHMOD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::AKDNLLMHMOD AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::AKDNLLMHMOD(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + AKDNLLMHMOD_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 ILEEGLDOKHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKDNLLMHMOD_ILEEGLDOKHM_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKDNLLMHMOD_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::String* AOFAIOGEHIB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKDNLLMHMOD_AOFAIOGEHIB_OFFSET))(this);
	}

	::System::Int32 IPDFDGGKJNF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKDNLLMHMOD_IPDFDGGKJNF_OFFSET))(this);
	}

	::System::Int32 HMDEJPBEHFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKDNLLMHMOD_HMDEJPBEHFP_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKDNLLMHMOD_BHPEICEOEGE_OFFSET))(this);
	}
};
