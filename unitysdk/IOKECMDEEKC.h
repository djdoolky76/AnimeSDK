#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define IOKECMDEEKC_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x18243960)
#define IOKECMDEEKC_BDLPMGPAKGJ_OFFSET UNITYSDK_OFFSET(0x79A880)
#define IOKECMDEEKC_BLLDJCFJELB_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define IOKECMDEEKC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define IOKECMDEEKC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IOKECMDEEKC_OBDANPDOOFP_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define IOKECMDEEKC___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int IOKECMDEEKC_TypeDefinitionIndex = 14953;

struct alignas(4) IOKECMDEEKC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IOKECMDEEKC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IOKECMDEEKC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::IOKECMDEEKC AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::IOKECMDEEKC(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + IOKECMDEEKC_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 BLLDJCFJELB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IOKECMDEEKC_BLLDJCFJELB_OFFSET))(this);
	}

	::System::Int32 BDLPMGPAKGJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IOKECMDEEKC_BDLPMGPAKGJ_OFFSET))(this);
	}

	::System::Int32 OBDANPDOOFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IOKECMDEEKC_OBDANPDOOFP_OFFSET))(this);
	}

	/*
	::IOKECMDEEKC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IOKECMDEEKC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IOKECMDEEKC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
