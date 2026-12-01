#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define EOKAIFNJMKN_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16D115E0)
#define EOKAIFNJMKN_CCNOAHLJNHE_OFFSET UNITYSDK_OFFSET(0x7A0F10)
#define EOKAIFNJMKN_EJIOABODMME_OFFSET UNITYSDK_OFFSET(0x79A880)
#define EOKAIFNJMKN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define EOKAIFNJMKN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EOKAIFNJMKN_HALLBJHFODG_OFFSET UNITYSDK_OFFSET(0x79B640)
#define EOKAIFNJMKN_KGHDCCNEMOG_OFFSET UNITYSDK_OFFSET(0x7A0E90)
#define EOKAIFNJMKN_POFFAOMOFAG_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define EOKAIFNJMKN___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int EOKAIFNJMKN_TypeDefinitionIndex = 11745;

struct alignas(4) EOKAIFNJMKN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EOKAIFNJMKN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EOKAIFNJMKN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::EOKAIFNJMKN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EOKAIFNJMKN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EOKAIFNJMKN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::EOKAIFNJMKN AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::EOKAIFNJMKN(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + EOKAIFNJMKN_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 CCNOAHLJNHE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EOKAIFNJMKN_CCNOAHLJNHE_OFFSET))(this);
	}

	::System::Int32 EJIOABODMME()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EOKAIFNJMKN_EJIOABODMME_OFFSET))(this);
	}

	::System::Boolean KGHDCCNEMOG(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + EOKAIFNJMKN_KGHDCCNEMOG_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 HALLBJHFODG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EOKAIFNJMKN_HALLBJHFODG_OFFSET))(this);
	}

	::System::String* POFFAOMOFAG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EOKAIFNJMKN_POFFAOMOFAG_OFFSET))(this);
	}
};
