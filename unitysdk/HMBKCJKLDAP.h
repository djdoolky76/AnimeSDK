#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define HMBKCJKLDAP_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16C2C430)
#define HMBKCJKLDAP_BNPJLLFLDKH_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define HMBKCJKLDAP_EINHPFJMCOC_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define HMBKCJKLDAP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define HMBKCJKLDAP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HMBKCJKLDAP_GJCKOBIFDJL_OFFSET UNITYSDK_OFFSET(0x7A2670)
#define HMBKCJKLDAP_MLAJMEPGLDK_OFFSET UNITYSDK_OFFSET(0x79A880)
#define HMBKCJKLDAP_PNBLOFPPIGC_OFFSET UNITYSDK_OFFSET(0x7A26F0)
#define HMBKCJKLDAP___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int HMBKCJKLDAP_TypeDefinitionIndex = 16333;

struct alignas(4) HMBKCJKLDAP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HMBKCJKLDAP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HMBKCJKLDAP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::HMBKCJKLDAP AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::HMBKCJKLDAP(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + HMBKCJKLDAP_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 PNBLOFPPIGC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HMBKCJKLDAP_PNBLOFPPIGC_OFFSET))(this);
	}

	/*
	::HMBKCJKLDAP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HMBKCJKLDAP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HMBKCJKLDAP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* EINHPFJMCOC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HMBKCJKLDAP_EINHPFJMCOC_OFFSET))(this);
	}

	::System::Int32 MLAJMEPGLDK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HMBKCJKLDAP_MLAJMEPGLDK_OFFSET))(this);
	}

	::System::Boolean GJCKOBIFDJL(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + HMBKCJKLDAP_GJCKOBIFDJL_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* BNPJLLFLDKH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HMBKCJKLDAP_BNPJLLFLDKH_OFFSET))(this);
	}
};
