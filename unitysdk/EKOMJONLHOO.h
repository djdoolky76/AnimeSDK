#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define EKOMJONLHOO_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x145AF7C0)
#define EKOMJONLHOO_BHKKHEOFIJI_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define EKOMJONLHOO_CPBBNCEMJHC_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define EKOMJONLHOO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define EKOMJONLHOO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EKOMJONLHOO_KCICDIGEIGL_OFFSET UNITYSDK_OFFSET(0x79B430)
#define EKOMJONLHOO_NEJBIFPNGHM_OFFSET UNITYSDK_OFFSET(0x79A880)
#define EKOMJONLHOO_NKEJGLKOCIH_OFFSET UNITYSDK_OFFSET(0x79B270)
#define EKOMJONLHOO___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int EKOMJONLHOO_TypeDefinitionIndex = 16478;

struct alignas(4) EKOMJONLHOO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EKOMJONLHOO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EKOMJONLHOO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::EKOMJONLHOO AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::EKOMJONLHOO(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + EKOMJONLHOO_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 KCICDIGEIGL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EKOMJONLHOO_KCICDIGEIGL_OFFSET))(this);
	}

	::System::String* BHKKHEOFIJI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EKOMJONLHOO_BHKKHEOFIJI_OFFSET))(this);
	}

	/*
	::EKOMJONLHOO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EKOMJONLHOO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EKOMJONLHOO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* CPBBNCEMJHC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EKOMJONLHOO_CPBBNCEMJHC_OFFSET))(this);
	}

	::System::Boolean NKEJGLKOCIH(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + EKOMJONLHOO_NKEJGLKOCIH_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 NEJBIFPNGHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EKOMJONLHOO_NEJBIFPNGHM_OFFSET))(this);
	}
};
