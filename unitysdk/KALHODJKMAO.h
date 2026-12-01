#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define KALHODJKMAO_BOEIJLMGGOA_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define KALHODJKMAO_ELEHDHEJKLH_OFFSET UNITYSDK_OFFSET(0x79F410)
#define KALHODJKMAO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KALHODJKMAO_FLLLMFALDBF_OFFSET UNITYSDK_OFFSET(0x79B490)
#define KALHODJKMAO_FPHPFOHOMCF_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define KALHODJKMAO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KALHODJKMAO_IKMBJHBDIMA_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define KALHODJKMAO_LCFKJLOJEKM_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define KALHODJKMAO_NGHFDIAHIEP_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define KALHODJKMAO_OPKJACGKLLM_OFFSET UNITYSDK_OFFSET(0x79A880)
#define KALHODJKMAO___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KALHODJKMAO_TypeDefinitionIndex = 10508;

struct alignas(4) KALHODJKMAO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KALHODJKMAO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KALHODJKMAO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* LCFKJLOJEKM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KALHODJKMAO_LCFKJLOJEKM_OFFSET))(this);
	}

	::System::Int32 OPKJACGKLLM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KALHODJKMAO_OPKJACGKLLM_OFFSET))(this);
	}

	::System::String* NGHFDIAHIEP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KALHODJKMAO_NGHFDIAHIEP_OFFSET))(this);
	}

	::System::String* IKMBJHBDIMA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KALHODJKMAO_IKMBJHBDIMA_OFFSET))(this);
	}

	::System::String* ELEHDHEJKLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KALHODJKMAO_ELEHDHEJKLH_OFFSET))(this);
	}

	::System::Int32 BOEIJLMGGOA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KALHODJKMAO_BOEIJLMGGOA_OFFSET))(this);
	}

	/*
	::KALHODJKMAO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KALHODJKMAO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KALHODJKMAO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 FPHPFOHOMCF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KALHODJKMAO_FPHPFOHOMCF_OFFSET))(this);
	}

	::System::Int32 FLLLMFALDBF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KALHODJKMAO_FLLLMFALDBF_OFFSET))(this);
	}
};
