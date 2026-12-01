#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define IAACJIFNBOA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define IAACJIFNBOA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IAACJIFNBOA_HIPPKPMCAEC_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define IAACJIFNBOA_JGJDHEPBCAC_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define IAACJIFNBOA_JHDAFFOJADD_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define IAACJIFNBOA_KFHGKPOHBBI_OFFSET UNITYSDK_OFFSET(0x79A880)
#define IAACJIFNBOA_LEINEPNHFNP_OFFSET UNITYSDK_OFFSET(0x7A0E20)
#define IAACJIFNBOA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int IAACJIFNBOA_TypeDefinitionIndex = 10943;

struct alignas(4) IAACJIFNBOA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IAACJIFNBOA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IAACJIFNBOA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 HIPPKPMCAEC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IAACJIFNBOA_HIPPKPMCAEC_OFFSET))(this);
	}

	/*
	::IAACJIFNBOA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IAACJIFNBOA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IAACJIFNBOA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* JGJDHEPBCAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IAACJIFNBOA_JGJDHEPBCAC_OFFSET))(this);
	}

	::System::Int32 KFHGKPOHBBI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IAACJIFNBOA_KFHGKPOHBBI_OFFSET))(this);
	}

	::System::String* JHDAFFOJADD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IAACJIFNBOA_JHDAFFOJADD_OFFSET))(this);
	}

	::System::Boolean LEINEPNHFNP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IAACJIFNBOA_LEINEPNHFNP_OFFSET))(this);
	}
};
