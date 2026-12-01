#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define KGICDFODPDP_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define KGICDFODPDP_BNPJLLFLDKH_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define KGICDFODPDP_CDKEIIFCMPA_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define KGICDFODPDP_EINHPFJMCOC_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define KGICDFODPDP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KGICDFODPDP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KGICDFODPDP_HFILFDPJMIA_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define KGICDFODPDP_OOKEEBOKIJF_OFFSET UNITYSDK_OFFSET(0x79C250)
#define KGICDFODPDP___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KGICDFODPDP_TypeDefinitionIndex = 17843;

struct alignas(4) KGICDFODPDP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KGICDFODPDP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KGICDFODPDP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::KGICDFODPDP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KGICDFODPDP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KGICDFODPDP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 OOKEEBOKIJF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KGICDFODPDP_OOKEEBOKIJF_OFFSET))(this);
	}

	::System::String* EINHPFJMCOC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KGICDFODPDP_EINHPFJMCOC_OFFSET))(this);
	}

	::System::String* BNPJLLFLDKH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KGICDFODPDP_BNPJLLFLDKH_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KGICDFODPDP_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* CDKEIIFCMPA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KGICDFODPDP_CDKEIIFCMPA_OFFSET))(this);
	}

	::System::String* HFILFDPJMIA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KGICDFODPDP_HFILFDPJMIA_OFFSET))(this);
	}
};
