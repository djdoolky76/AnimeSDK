#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define JAGINELMHKH_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x18246010)
#define JAGINELMHKH_COGKCFGOGFM_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define JAGINELMHKH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define JAGINELMHKH_FOAMJGOEEFP_OFFSET UNITYSDK_OFFSET(0x79C250)
#define JAGINELMHKH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JAGINELMHKH_IHLMAKLONOP_OFFSET UNITYSDK_OFFSET(0x79B490)
#define JAGINELMHKH_LOEGGOCGIFJ_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define JAGINELMHKH_PIOPLOCOANO_OFFSET UNITYSDK_OFFSET(0x79A880)
#define JAGINELMHKH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JAGINELMHKH_TypeDefinitionIndex = 17686;

struct alignas(4) JAGINELMHKH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JAGINELMHKH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JAGINELMHKH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 PIOPLOCOANO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JAGINELMHKH_PIOPLOCOANO_OFFSET))(this);
	}

	/*
	static ::JAGINELMHKH AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::JAGINELMHKH(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + JAGINELMHKH_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* COGKCFGOGFM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JAGINELMHKH_COGKCFGOGFM_OFFSET))(this);
	}

	::System::Int32 FOAMJGOEEFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JAGINELMHKH_FOAMJGOEEFP_OFFSET))(this);
	}

	/*
	::JAGINELMHKH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JAGINELMHKH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JAGINELMHKH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 IHLMAKLONOP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JAGINELMHKH_IHLMAKLONOP_OFFSET))(this);
	}

	::System::String* LOEGGOCGIFJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JAGINELMHKH_LOEGGOCGIFJ_OFFSET))(this);
	}
};
