#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define BDHKDMBJCFG_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x185EFBA0)
#define BDHKDMBJCFG_AOGGBCMHDCC_OFFSET UNITYSDK_OFFSET(0x79A880)
#define BDHKDMBJCFG_DBFOJHIGKFL_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define BDHKDMBJCFG_DMPADLJHAAF_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define BDHKDMBJCFG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define BDHKDMBJCFG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BDHKDMBJCFG_JPAEEAHKBBA_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define BDHKDMBJCFG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int BDHKDMBJCFG_TypeDefinitionIndex = 11584;

struct alignas(4) BDHKDMBJCFG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDHKDMBJCFG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BDHKDMBJCFG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* DBFOJHIGKFL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDHKDMBJCFG_DBFOJHIGKFL_OFFSET))(this);
	}

	::System::String* JPAEEAHKBBA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDHKDMBJCFG_JPAEEAHKBBA_OFFSET))(this);
	}

	::System::String* DMPADLJHAAF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDHKDMBJCFG_DMPADLJHAAF_OFFSET))(this);
	}

	::System::Int32 AOGGBCMHDCC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BDHKDMBJCFG_AOGGBCMHDCC_OFFSET))(this);
	}

	/*
	::BDHKDMBJCFG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BDHKDMBJCFG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BDHKDMBJCFG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::BDHKDMBJCFG AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::BDHKDMBJCFG(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + BDHKDMBJCFG_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
