#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define PHEALFMCMAA_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1BBA2C30)
#define PHEALFMCMAA_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define PHEALFMCMAA_EEJMDCMKPLE_OFFSET UNITYSDK_OFFSET(0x79B490)
#define PHEALFMCMAA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PHEALFMCMAA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PHEALFMCMAA_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define PHEALFMCMAA_NENCLCNECHM_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define PHEALFMCMAA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PHEALFMCMAA_TypeDefinitionIndex = 14666;

struct alignas(4) PHEALFMCMAA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHEALFMCMAA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PHEALFMCMAA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PHEALFMCMAA_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 NENCLCNECHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PHEALFMCMAA_NENCLCNECHM_OFFSET))(this);
	}

	/*
	::PHEALFMCMAA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PHEALFMCMAA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PHEALFMCMAA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::PHEALFMCMAA AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::PHEALFMCMAA(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + PHEALFMCMAA_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 EEJMDCMKPLE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PHEALFMCMAA_EEJMDCMKPLE_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHEALFMCMAA_KKEIOLLBCJM_OFFSET))(this);
	}
};
