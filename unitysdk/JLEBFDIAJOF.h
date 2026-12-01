#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define JLEBFDIAJOF_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16C47FC0)
#define JLEBFDIAJOF_CGCMGNDHEFH_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define JLEBFDIAJOF_DMLMNLPAPON_OFFSET UNITYSDK_OFFSET(0x79C250)
#define JLEBFDIAJOF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define JLEBFDIAJOF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JLEBFDIAJOF_HMDEJPBEHFP_OFFSET UNITYSDK_OFFSET(0x79A880)
#define JLEBFDIAJOF_KIPBJLDGJIM_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define JLEBFDIAJOF___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JLEBFDIAJOF_TypeDefinitionIndex = 12775;

struct alignas(4) JLEBFDIAJOF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLEBFDIAJOF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JLEBFDIAJOF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::JLEBFDIAJOF AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::JLEBFDIAJOF(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + JLEBFDIAJOF_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 CGCMGNDHEFH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JLEBFDIAJOF_CGCMGNDHEFH_OFFSET))(this);
	}

	::System::Int32 KIPBJLDGJIM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JLEBFDIAJOF_KIPBJLDGJIM_OFFSET))(this);
	}

	/*
	::JLEBFDIAJOF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JLEBFDIAJOF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JLEBFDIAJOF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 HMDEJPBEHFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JLEBFDIAJOF_HMDEJPBEHFP_OFFSET))(this);
	}

	::System::Int32 DMLMNLPAPON()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JLEBFDIAJOF_DMLMNLPAPON_OFFSET))(this);
	}
};
