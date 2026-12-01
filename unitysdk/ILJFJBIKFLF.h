#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define ILJFJBIKFLF_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define ILJFJBIKFLF_EAJCMMJMKLP_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define ILJFJBIKFLF_EMFDJHKBOCD_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define ILJFJBIKFLF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define ILJFJBIKFLF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ILJFJBIKFLF_KDONIAGEGED_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define ILJFJBIKFLF_OOEGCPGFNGN_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define ILJFJBIKFLF___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int ILJFJBIKFLF_TypeDefinitionIndex = 11626;

struct alignas(4) ILJFJBIKFLF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ILJFJBIKFLF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ILJFJBIKFLF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* EMFDJHKBOCD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ILJFJBIKFLF_EMFDJHKBOCD_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ILJFJBIKFLF_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	::ILJFJBIKFLF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ILJFJBIKFLF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ILJFJBIKFLF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* EAJCMMJMKLP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ILJFJBIKFLF_EAJCMMJMKLP_OFFSET))(this);
	}

	::System::Int32 OOEGCPGFNGN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ILJFJBIKFLF_OOEGCPGFNGN_OFFSET))(this);
	}

	::System::String* KDONIAGEGED()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ILJFJBIKFLF_KDONIAGEGED_OFFSET))(this);
	}
};
