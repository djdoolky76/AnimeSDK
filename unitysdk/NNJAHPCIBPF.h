#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define NNJAHPCIBPF_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define NNJAHPCIBPF_BJOFDLGHADC_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define NNJAHPCIBPF_EIOBJIJPEHG_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define NNJAHPCIBPF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define NNJAHPCIBPF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NNJAHPCIBPF_KDOCCBJLNMM_OFFSET UNITYSDK_OFFSET(0x79B640)
#define NNJAHPCIBPF_KIADMBKFKAD_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define NNJAHPCIBPF_NEGCIAJMBFO_OFFSET UNITYSDK_OFFSET(0x79C250)
#define NNJAHPCIBPF___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int NNJAHPCIBPF_TypeDefinitionIndex = 17447;

struct alignas(4) NNJAHPCIBPF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNJAHPCIBPF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NNJAHPCIBPF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* BJOFDLGHADC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNJAHPCIBPF_BJOFDLGHADC_OFFSET))(this);
	}

	::System::Int32 NEGCIAJMBFO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NNJAHPCIBPF_NEGCIAJMBFO_OFFSET))(this);
	}

	::System::Int32 KIADMBKFKAD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NNJAHPCIBPF_KIADMBKFKAD_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NNJAHPCIBPF_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 KDOCCBJLNMM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NNJAHPCIBPF_KDOCCBJLNMM_OFFSET))(this);
	}

	::System::String* EIOBJIJPEHG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNJAHPCIBPF_EIOBJIJPEHG_OFFSET))(this);
	}

	/*
	::NNJAHPCIBPF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NNJAHPCIBPF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NNJAHPCIBPF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
