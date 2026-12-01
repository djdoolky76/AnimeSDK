#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define HPOHPBIHOAD_AECBDNDAOJG_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define HPOHPBIHOAD_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17C26590)
#define HPOHPBIHOAD_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define HPOHPBIHOAD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define HPOHPBIHOAD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HPOHPBIHOAD_KIGBMKIEJJD_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define HPOHPBIHOAD___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int HPOHPBIHOAD_TypeDefinitionIndex = 17326;

struct alignas(4) HPOHPBIHOAD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HPOHPBIHOAD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HPOHPBIHOAD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::HPOHPBIHOAD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HPOHPBIHOAD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HPOHPBIHOAD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HPOHPBIHOAD_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	static ::HPOHPBIHOAD AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::HPOHPBIHOAD(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + HPOHPBIHOAD_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* AECBDNDAOJG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HPOHPBIHOAD_AECBDNDAOJG_OFFSET))(this);
	}

	::System::Int32 KIGBMKIEJJD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HPOHPBIHOAD_KIGBMKIEJJD_OFFSET))(this);
	}
};
