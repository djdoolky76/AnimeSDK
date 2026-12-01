#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define PFMEAFDGBCF_CGLONOOGEGI_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define PFMEAFDGBCF_CIJBKNHNJBN_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define PFMEAFDGBCF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PFMEAFDGBCF_GCMLPAGIIPE_OFFSET UNITYSDK_OFFSET(0x79C250)
#define PFMEAFDGBCF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PFMEAFDGBCF_HGPFCJCHMHO_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define PFMEAFDGBCF_HMECKGKIBKH_OFFSET UNITYSDK_OFFSET(0x7D3260)
#define PFMEAFDGBCF___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PFMEAFDGBCF_TypeDefinitionIndex = 10506;

struct alignas(4) PFMEAFDGBCF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PFMEAFDGBCF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PFMEAFDGBCF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 CIJBKNHNJBN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PFMEAFDGBCF_CIJBKNHNJBN_OFFSET))(this);
	}

	::System::Int32 GCMLPAGIIPE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PFMEAFDGBCF_GCMLPAGIIPE_OFFSET))(this);
	}

	::System::Int32 CGLONOOGEGI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PFMEAFDGBCF_CGLONOOGEGI_OFFSET))(this);
	}

	::System::String* HGPFCJCHMHO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PFMEAFDGBCF_HGPFCJCHMHO_OFFSET))(this);
	}

	::System::UInt64 HMECKGKIBKH()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PFMEAFDGBCF_HMECKGKIBKH_OFFSET))(this);
	}

	/*
	::PFMEAFDGBCF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PFMEAFDGBCF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PFMEAFDGBCF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
