#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define OIADEHLJCMG_ACEIIOIAAOG_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define OIADEHLJCMG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define OIADEHLJCMG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OIADEHLJCMG_ICLPOGOECLL_OFFSET UNITYSDK_OFFSET(0x7A8000)
#define OIADEHLJCMG_IIEMCLFPBHH_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define OIADEHLJCMG_IINAFAIBIAP_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define OIADEHLJCMG_ILGGFMNACEL_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define OIADEHLJCMG_LJJADCNFMCM_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define OIADEHLJCMG_NEJKFAGIJFP_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define OIADEHLJCMG_ONOLCDGKCDM_OFFSET UNITYSDK_OFFSET(0x79F730)
#define OIADEHLJCMG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int OIADEHLJCMG_TypeDefinitionIndex = 11028;

struct alignas(4) OIADEHLJCMG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OIADEHLJCMG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OIADEHLJCMG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ICLPOGOECLL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OIADEHLJCMG_ICLPOGOECLL_OFFSET))(this);
	}

	::System::String* IIEMCLFPBHH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OIADEHLJCMG_IIEMCLFPBHH_OFFSET))(this);
	}

	/*
	::OIADEHLJCMG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OIADEHLJCMG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OIADEHLJCMG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* IINAFAIBIAP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OIADEHLJCMG_IINAFAIBIAP_OFFSET))(this);
	}

	::System::String* NEJKFAGIJFP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OIADEHLJCMG_NEJKFAGIJFP_OFFSET))(this);
	}

	::System::Int32 ILGGFMNACEL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OIADEHLJCMG_ILGGFMNACEL_OFFSET))(this);
	}

	::System::Int32 ONOLCDGKCDM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OIADEHLJCMG_ONOLCDGKCDM_OFFSET))(this);
	}

	::System::String* ACEIIOIAAOG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OIADEHLJCMG_ACEIIOIAAOG_OFFSET))(this);
	}

	::System::String* LJJADCNFMCM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OIADEHLJCMG_LJJADCNFMCM_OFFSET))(this);
	}
};
