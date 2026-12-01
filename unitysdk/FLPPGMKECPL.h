#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define FLPPGMKECPL_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x14539830)
#define FLPPGMKECPL_BEEAAOEJDFA_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define FLPPGMKECPL_CMGHKNNKNLA_OFFSET UNITYSDK_OFFSET(0x7A73E0)
#define FLPPGMKECPL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define FLPPGMKECPL_GCMLPAGIIPE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define FLPPGMKECPL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FLPPGMKECPL___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int FLPPGMKECPL_TypeDefinitionIndex = 13757;

struct alignas(4) FLPPGMKECPL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FLPPGMKECPL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FLPPGMKECPL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::FLPPGMKECPL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FLPPGMKECPL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FLPPGMKECPL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean CMGHKNNKNLA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FLPPGMKECPL_CMGHKNNKNLA_OFFSET))(this);
	}

	::System::String* BEEAAOEJDFA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FLPPGMKECPL_BEEAAOEJDFA_OFFSET))(this);
	}

	::System::Int32 GCMLPAGIIPE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FLPPGMKECPL_GCMLPAGIIPE_OFFSET))(this);
	}

	/*
	static ::FLPPGMKECPL AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::FLPPGMKECPL(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + FLPPGMKECPL_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
