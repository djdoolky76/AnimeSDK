#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define KJAMDIGIAMB_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define KJAMDIGIAMB_CKIBKAKPGHF_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define KJAMDIGIAMB_ELKGNIACIEO_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define KJAMDIGIAMB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KJAMDIGIAMB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KJAMDIGIAMB_GNPOGDBEPLD_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define KJAMDIGIAMB_OOKEEBOKIJF_OFFSET UNITYSDK_OFFSET(0x79B640)
#define KJAMDIGIAMB_PFMAFENEIKJ_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define KJAMDIGIAMB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KJAMDIGIAMB_TypeDefinitionIndex = 14877;

struct alignas(4) KJAMDIGIAMB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KJAMDIGIAMB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KJAMDIGIAMB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KJAMDIGIAMB_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 CKIBKAKPGHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KJAMDIGIAMB_CKIBKAKPGHF_OFFSET))(this);
	}

	::System::String* PFMAFENEIKJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KJAMDIGIAMB_PFMAFENEIKJ_OFFSET))(this);
	}

	::System::Int32 OOKEEBOKIJF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KJAMDIGIAMB_OOKEEBOKIJF_OFFSET))(this);
	}

	::System::String* ELKGNIACIEO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KJAMDIGIAMB_ELKGNIACIEO_OFFSET))(this);
	}

	::System::Int32 GNPOGDBEPLD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KJAMDIGIAMB_GNPOGDBEPLD_OFFSET))(this);
	}

	/*
	::KJAMDIGIAMB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KJAMDIGIAMB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KJAMDIGIAMB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
