#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define PFOOGFNPBJK_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1E79AAF0)
#define PFOOGFNPBJK_BDLLPHMIFPH_OFFSET UNITYSDK_OFFSET(0x79B490)
#define PFOOGFNPBJK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PFOOGFNPBJK_GCMLPAGIIPE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define PFOOGFNPBJK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PFOOGFNPBJK_JEPCAOIJNHG_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define PFOOGFNPBJK_OOEEAAOMMJD_OFFSET UNITYSDK_OFFSET(0x79B640)
#define PFOOGFNPBJK_PFMAFENEIKJ_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define PFOOGFNPBJK_PIOBLPCEIJP_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define PFOOGFNPBJK___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PFOOGFNPBJK_TypeDefinitionIndex = 14319;

struct alignas(4) PFOOGFNPBJK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PFOOGFNPBJK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PFOOGFNPBJK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 GCMLPAGIIPE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PFOOGFNPBJK_GCMLPAGIIPE_OFFSET))(this);
	}

	/*
	::PFOOGFNPBJK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PFOOGFNPBJK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PFOOGFNPBJK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* PIOBLPCEIJP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PFOOGFNPBJK_PIOBLPCEIJP_OFFSET))(this);
	}

	::System::String* PFMAFENEIKJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PFOOGFNPBJK_PFMAFENEIKJ_OFFSET))(this);
	}

	::System::Int32 OOEEAAOMMJD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PFOOGFNPBJK_OOEEAAOMMJD_OFFSET))(this);
	}

	/*
	static ::PFOOGFNPBJK AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::PFOOGFNPBJK(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + PFOOGFNPBJK_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* JEPCAOIJNHG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PFOOGFNPBJK_JEPCAOIJNHG_OFFSET))(this);
	}

	::System::Int32 BDLLPHMIFPH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PFOOGFNPBJK_BDLLPHMIFPH_OFFSET))(this);
	}
};
