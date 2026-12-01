#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define OEOKHFLMLNM_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1EDB3BD0)
#define OEOKHFLMLNM_COGKCFGOGFM_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define OEOKHFLMLNM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define OEOKHFLMLNM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OEOKHFLMLNM_HOGPNICFHPG_OFFSET UNITYSDK_OFFSET(0x7A0E20)
#define OEOKHFLMLNM_OIMKHKCOGON_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define OEOKHFLMLNM_OLLMIEHNMPO_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define OEOKHFLMLNM_PIOPLOCOANO_OFFSET UNITYSDK_OFFSET(0x79A880)
#define OEOKHFLMLNM___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int OEOKHFLMLNM_TypeDefinitionIndex = 17615;

struct alignas(4) OEOKHFLMLNM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OEOKHFLMLNM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OEOKHFLMLNM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean HOGPNICFHPG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OEOKHFLMLNM_HOGPNICFHPG_OFFSET))(this);
	}

	/*
	::OEOKHFLMLNM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OEOKHFLMLNM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OEOKHFLMLNM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* OIMKHKCOGON()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OEOKHFLMLNM_OIMKHKCOGON_OFFSET))(this);
	}

	::System::String* COGKCFGOGFM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OEOKHFLMLNM_COGKCFGOGFM_OFFSET))(this);
	}

	/*
	static ::OEOKHFLMLNM AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::OEOKHFLMLNM(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + OEOKHFLMLNM_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 PIOPLOCOANO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OEOKHFLMLNM_PIOPLOCOANO_OFFSET))(this);
	}

	::System::String* OLLMIEHNMPO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OEOKHFLMLNM_OLLMIEHNMPO_OFFSET))(this);
	}
};
