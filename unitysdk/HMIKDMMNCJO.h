#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define HMIKDMMNCJO_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1CB903D0)
#define HMIKDMMNCJO_AOEJOBOJMCF_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define HMIKDMMNCJO_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define HMIKDMMNCJO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define HMIKDMMNCJO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HMIKDMMNCJO_INEFLNILLKJ_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define HMIKDMMNCJO_JPDDLCJENPO_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define HMIKDMMNCJO___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int HMIKDMMNCJO_TypeDefinitionIndex = 11022;

struct alignas(4) HMIKDMMNCJO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HMIKDMMNCJO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HMIKDMMNCJO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::HMIKDMMNCJO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HMIKDMMNCJO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HMIKDMMNCJO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::HMIKDMMNCJO AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::HMIKDMMNCJO(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + HMIKDMMNCJO_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* AOEJOBOJMCF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HMIKDMMNCJO_AOEJOBOJMCF_OFFSET))(this);
	}

	::System::String* INEFLNILLKJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HMIKDMMNCJO_INEFLNILLKJ_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HMIKDMMNCJO_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 JPDDLCJENPO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HMIKDMMNCJO_JPDDLCJENPO_OFFSET))(this);
	}
};
