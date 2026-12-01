#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define FFFGLHKKMJD_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x152AA130)
#define FFFGLHKKMJD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define FFFGLHKKMJD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FFFGLHKKMJD_HMDEJPBEHFP_OFFSET UNITYSDK_OFFSET(0x79A880)
#define FFFGLHKKMJD_INFICKIJKJN_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define FFFGLHKKMJD_LLHJPHEGLOL_OFFSET UNITYSDK_OFFSET(0x7A9A10)
#define FFFGLHKKMJD_NEJBIFPNGHM_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define FFFGLHKKMJD_OCMKFHOMAGO_OFFSET UNITYSDK_OFFSET(0x79B490)
#define FFFGLHKKMJD___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int FFFGLHKKMJD_TypeDefinitionIndex = 14862;

struct alignas(4) FFFGLHKKMJD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFFGLHKKMJD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FFFGLHKKMJD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 OCMKFHOMAGO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FFFGLHKKMJD_OCMKFHOMAGO_OFFSET))(this);
	}

	::System::Boolean LLHJPHEGLOL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FFFGLHKKMJD_LLHJPHEGLOL_OFFSET))(this);
	}

	::System::Int32 HMDEJPBEHFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FFFGLHKKMJD_HMDEJPBEHFP_OFFSET))(this);
	}

	::System::Int32 INFICKIJKJN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FFFGLHKKMJD_INFICKIJKJN_OFFSET))(this);
	}

	/*
	static ::FFFGLHKKMJD AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::FFFGLHKKMJD(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + FFFGLHKKMJD_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::FFFGLHKKMJD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FFFGLHKKMJD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FFFGLHKKMJD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 NEJBIFPNGHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FFFGLHKKMJD_NEJBIFPNGHM_OFFSET))(this);
	}
};
