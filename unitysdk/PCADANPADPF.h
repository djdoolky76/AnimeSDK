#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define PCADANPADPF_CEALCNDGBJL_OFFSET UNITYSDK_OFFSET(0x796130)
#define PCADANPADPF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PCADANPADPF_FKNILNLJPMH_1_OFFSET UNITYSDK_OFFSET(0x1E0D7FC0)
#define PCADANPADPF_FKNILNLJPMH_OFFSET UNITYSDK_OFFSET(0x1E0D7F60)
#define PCADANPADPF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PCADANPADPF_ILLGCHLEMEC_OFFSET UNITYSDK_OFFSET(0x7A8C50)
#define PCADANPADPF_INGMOMGBFDA_OFFSET UNITYSDK_OFFSET(0x79E5D0)
#define PCADANPADPF_MGOCLLAIKIC_OFFSET UNITYSDK_OFFSET(0x79F990)
#define PCADANPADPF___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PCADANPADPF_TypeDefinitionIndex = 10163;

struct alignas(4) PCADANPADPF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PCADANPADPF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PCADANPADPF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* INGMOMGBFDA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PCADANPADPF_INGMOMGBFDA_OFFSET))(this);
	}

	::System::Int32 CEALCNDGBJL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PCADANPADPF_CEALCNDGBJL_OFFSET))(this);
	}

	/*
	::PCADANPADPF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PCADANPADPF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PCADANPADPF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ILLGCHLEMEC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PCADANPADPF_ILLGCHLEMEC_OFFSET))(this);
	}

	/*
	static ::PCADANPADPF FKNILNLJPMH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PCADANPADPF CCPFNEJPEPE)
	{
		return ((::PCADANPADPF(*)(::FlatBuffers::ByteBuffer*, ::PCADANPADPF))((::PBYTE)hIl2Cpp + PCADANPADPF_FKNILNLJPMH_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::PCADANPADPF FKNILNLJPMH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PCADANPADPF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PCADANPADPF_FKNILNLJPMH_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 MGOCLLAIKIC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PCADANPADPF_MGOCLLAIKIC_OFFSET))(this);
	}
};
