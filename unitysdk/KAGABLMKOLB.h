#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define KAGABLMKOLB_BIKKHEGOOKH_OFFSET UNITYSDK_OFFSET(0x79A880)
#define KAGABLMKOLB_CIJBKNHNJBN_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define KAGABLMKOLB_EJPFBFCHONM_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define KAGABLMKOLB_FBJFOKLIEAI_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define KAGABLMKOLB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KAGABLMKOLB_FNGDNABCPAP_OFFSET UNITYSDK_OFFSET(0x79BFE0)
#define KAGABLMKOLB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KAGABLMKOLB_LHGJAIHNFHD_OFFSET UNITYSDK_OFFSET(0x79FF40)
#define KAGABLMKOLB_MNEKNKIFHLM_OFFSET UNITYSDK_OFFSET(0x79E5D0)
#define KAGABLMKOLB_PDFLLDAHMJJ_OFFSET UNITYSDK_OFFSET(0x79F410)
#define KAGABLMKOLB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KAGABLMKOLB_TypeDefinitionIndex = 15693;

struct alignas(4) KAGABLMKOLB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KAGABLMKOLB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KAGABLMKOLB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* MNEKNKIFHLM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KAGABLMKOLB_MNEKNKIFHLM_OFFSET))(this);
	}

	::System::String* LHGJAIHNFHD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KAGABLMKOLB_LHGJAIHNFHD_OFFSET))(this);
	}

	::System::String* CIJBKNHNJBN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KAGABLMKOLB_CIJBKNHNJBN_OFFSET))(this);
	}

	::System::String* PDFLLDAHMJJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KAGABLMKOLB_PDFLLDAHMJJ_OFFSET))(this);
	}

	::System::Int32 BIKKHEGOOKH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KAGABLMKOLB_BIKKHEGOOKH_OFFSET))(this);
	}

	/*
	::KAGABLMKOLB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KAGABLMKOLB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KAGABLMKOLB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* FBJFOKLIEAI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KAGABLMKOLB_FBJFOKLIEAI_OFFSET))(this);
	}

	::System::String* FNGDNABCPAP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KAGABLMKOLB_FNGDNABCPAP_OFFSET))(this);
	}

	::System::String* EJPFBFCHONM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KAGABLMKOLB_EJPFBFCHONM_OFFSET))(this);
	}
};
