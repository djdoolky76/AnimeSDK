#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define AEDLIBGOBIH_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16B09630)
#define AEDLIBGOBIH_BHBNFJLCHLH_OFFSET UNITYSDK_OFFSET(0x79B490)
#define AEDLIBGOBIH_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define AEDLIBGOBIH_BKFENKIAIEH_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define AEDLIBGOBIH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define AEDLIBGOBIH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AEDLIBGOBIH_JEPCAOIJNHG_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define AEDLIBGOBIH_JONMICJOGHF_OFFSET UNITYSDK_OFFSET(0x79B640)
#define AEDLIBGOBIH_OOEEAAOMMJD_OFFSET UNITYSDK_OFFSET(0x79C250)
#define AEDLIBGOBIH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int AEDLIBGOBIH_TypeDefinitionIndex = 16392;

struct alignas(4) AEDLIBGOBIH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AEDLIBGOBIH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AEDLIBGOBIH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::AEDLIBGOBIH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AEDLIBGOBIH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AEDLIBGOBIH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 JONMICJOGHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AEDLIBGOBIH_JONMICJOGHF_OFFSET))(this);
	}

	::System::Int32 BHBNFJLCHLH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AEDLIBGOBIH_BHBNFJLCHLH_OFFSET))(this);
	}

	::System::String* JEPCAOIJNHG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AEDLIBGOBIH_JEPCAOIJNHG_OFFSET))(this);
	}

	::System::String* BKFENKIAIEH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AEDLIBGOBIH_BKFENKIAIEH_OFFSET))(this);
	}

	::System::Int32 OOEEAAOMMJD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AEDLIBGOBIH_OOEEAAOMMJD_OFFSET))(this);
	}

	/*
	static ::AEDLIBGOBIH AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::AEDLIBGOBIH(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + AEDLIBGOBIH_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AEDLIBGOBIH_BHPEICEOEGE_OFFSET))(this);
	}
};
