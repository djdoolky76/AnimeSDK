#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define GKKEFJOFGPB_AFIJHHKLGEA_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define GKKEFJOFGPB_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16C21580)
#define GKKEFJOFGPB_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define GKKEFJOFGPB_FAHHFBEDJAP_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define GKKEFJOFGPB_FCLEAMCCHCA_OFFSET UNITYSDK_OFFSET(0x79B490)
#define GKKEFJOFGPB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define GKKEFJOFGPB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GKKEFJOFGPB_JKFGMMLCDAB_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define GKKEFJOFGPB_NPLADKNHNJH_OFFSET UNITYSDK_OFFSET(0x79B640)
#define GKKEFJOFGPB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int GKKEFJOFGPB_TypeDefinitionIndex = 15850;

struct alignas(4) GKKEFJOFGPB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKKEFJOFGPB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GKKEFJOFGPB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::GKKEFJOFGPB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GKKEFJOFGPB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GKKEFJOFGPB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 FCLEAMCCHCA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GKKEFJOFGPB_FCLEAMCCHCA_OFFSET))(this);
	}

	::System::String* AFIJHHKLGEA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKKEFJOFGPB_AFIJHHKLGEA_OFFSET))(this);
	}

	::System::Int32 NPLADKNHNJH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GKKEFJOFGPB_NPLADKNHNJH_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GKKEFJOFGPB_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* FAHHFBEDJAP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKKEFJOFGPB_FAHHFBEDJAP_OFFSET))(this);
	}

	/*
	static ::GKKEFJOFGPB AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::GKKEFJOFGPB(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + GKKEFJOFGPB_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* JKFGMMLCDAB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKKEFJOFGPB_JKFGMMLCDAB_OFFSET))(this);
	}
};
