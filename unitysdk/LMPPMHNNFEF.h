#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define LMPPMHNNFEF_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x18D6C800)
#define LMPPMHNNFEF_COGKCFGOGFM_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define LMPPMHNNFEF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define LMPPMHNNFEF_FOAMJGOEEFP_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define LMPPMHNNFEF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LMPPMHNNFEF_HNCNGLLPBJH_OFFSET UNITYSDK_OFFSET(0x79B640)
#define LMPPMHNNFEF_PIOPLOCOANO_OFFSET UNITYSDK_OFFSET(0x79A880)
#define LMPPMHNNFEF___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int LMPPMHNNFEF_TypeDefinitionIndex = 12579;

struct alignas(4) LMPPMHNNFEF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMPPMHNNFEF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LMPPMHNNFEF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::LMPPMHNNFEF AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::LMPPMHNNFEF(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + LMPPMHNNFEF_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 HNCNGLLPBJH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LMPPMHNNFEF_HNCNGLLPBJH_OFFSET))(this);
	}

	::System::String* COGKCFGOGFM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMPPMHNNFEF_COGKCFGOGFM_OFFSET))(this);
	}

	::System::Int32 PIOPLOCOANO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LMPPMHNNFEF_PIOPLOCOANO_OFFSET))(this);
	}

	/*
	::LMPPMHNNFEF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LMPPMHNNFEF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LMPPMHNNFEF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 FOAMJGOEEFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LMPPMHNNFEF_FOAMJGOEEFP_OFFSET))(this);
	}
};
