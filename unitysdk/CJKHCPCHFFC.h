#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define CJKHCPCHFFC_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x14597460)
#define CJKHCPCHFFC_DMLMNLPAPON_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define CJKHCPCHFFC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define CJKHCPCHFFC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CJKHCPCHFFC_HMDEJPBEHFP_OFFSET UNITYSDK_OFFSET(0x79A880)
#define CJKHCPCHFFC___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int CJKHCPCHFFC_TypeDefinitionIndex = 15158;

struct alignas(4) CJKHCPCHFFC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CJKHCPCHFFC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CJKHCPCHFFC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 DMLMNLPAPON()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CJKHCPCHFFC_DMLMNLPAPON_OFFSET))(this);
	}

	/*
	::CJKHCPCHFFC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CJKHCPCHFFC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CJKHCPCHFFC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::CJKHCPCHFFC AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::CJKHCPCHFFC(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + CJKHCPCHFFC_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 HMDEJPBEHFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CJKHCPCHFFC_HMDEJPBEHFP_OFFSET))(this);
	}
};
