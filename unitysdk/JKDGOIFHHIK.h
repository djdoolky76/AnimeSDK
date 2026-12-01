#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define JKDGOIFHHIK_BOEIJLMGGOA_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define JKDGOIFHHIK_CIDJGFOLADM_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define JKDGOIFHHIK_CPNICJBNPHF_OFFSET UNITYSDK_OFFSET(0x79B490)
#define JKDGOIFHHIK_EKGHKGHHKHF_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define JKDGOIFHHIK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define JKDGOIFHHIK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JKDGOIFHHIK_LMKLLLLHGIP_OFFSET UNITYSDK_OFFSET(0x79A880)
#define JKDGOIFHHIK_MNFHBOEIPFJ_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define JKDGOIFHHIK___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JKDGOIFHHIK_TypeDefinitionIndex = 16771;

struct alignas(4) JKDGOIFHHIK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JKDGOIFHHIK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JKDGOIFHHIK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 CPNICJBNPHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JKDGOIFHHIK_CPNICJBNPHF_OFFSET))(this);
	}

	/*
	::JKDGOIFHHIK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JKDGOIFHHIK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JKDGOIFHHIK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* CIDJGFOLADM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JKDGOIFHHIK_CIDJGFOLADM_OFFSET))(this);
	}

	::System::String* EKGHKGHHKHF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JKDGOIFHHIK_EKGHKGHHKHF_OFFSET))(this);
	}

	::System::Int32 LMKLLLLHGIP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JKDGOIFHHIK_LMKLLLLHGIP_OFFSET))(this);
	}

	::System::String* MNFHBOEIPFJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JKDGOIFHHIK_MNFHBOEIPFJ_OFFSET))(this);
	}

	::System::Int32 BOEIJLMGGOA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JKDGOIFHHIK_BOEIJLMGGOA_OFFSET))(this);
	}
};
