#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define JIBALLECNIF_BEDMNBGFKIO_OFFSET UNITYSDK_OFFSET(0x79C250)
#define JIBALLECNIF_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define JIBALLECNIF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define JIBALLECNIF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JIBALLECNIF_HCPOOCIMPKK_OFFSET UNITYSDK_OFFSET(0x79B270)
#define JIBALLECNIF_KIEBBDMAFLO_OFFSET UNITYSDK_OFFSET(0x7A8F10)
#define JIBALLECNIF_MOJGFHPIMNC_OFFSET UNITYSDK_OFFSET(0x79B430)
#define JIBALLECNIF___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JIBALLECNIF_TypeDefinitionIndex = 17782;

struct alignas(4) JIBALLECNIF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JIBALLECNIF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JIBALLECNIF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* KIEBBDMAFLO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JIBALLECNIF_KIEBBDMAFLO_OFFSET))(this);
	}

	::System::Boolean HCPOOCIMPKK(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + JIBALLECNIF_HCPOOCIMPKK_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 BEDMNBGFKIO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JIBALLECNIF_BEDMNBGFKIO_OFFSET))(this);
	}

	::System::Int32 MOJGFHPIMNC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JIBALLECNIF_MOJGFHPIMNC_OFFSET))(this);
	}

	/*
	::JIBALLECNIF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JIBALLECNIF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JIBALLECNIF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JIBALLECNIF_BHPEICEOEGE_OFFSET))(this);
	}
};
