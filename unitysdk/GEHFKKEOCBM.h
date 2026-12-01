#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define GEHFKKEOCBM_BEKFDHHEIDD_OFFSET UNITYSDK_OFFSET(0x7B6A00)
#define GEHFKKEOCBM_BFNCIKBAHGH_OFFSET UNITYSDK_OFFSET(0x79B640)
#define GEHFKKEOCBM_CJNOENMNJDI_OFFSET UNITYSDK_OFFSET(0x7A7D70)
#define GEHFKKEOCBM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define GEHFKKEOCBM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GEHFKKEOCBM_MGIFECONGPD_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define GEHFKKEOCBM_NGBLBLOGAFD_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define GEHFKKEOCBM_NJOHKNOAFBM_OFFSET UNITYSDK_OFFSET(0x79F990)
#define GEHFKKEOCBM_NLIMDAHOKAI_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define GEHFKKEOCBM_OALEKGJDPLI_OFFSET UNITYSDK_OFFSET(0x79A880)
#define GEHFKKEOCBM_OJMLLJABEJL_OFFSET UNITYSDK_OFFSET(0x79C250)
#define GEHFKKEOCBM___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int GEHFKKEOCBM_TypeDefinitionIndex = 12461;

struct alignas(4) GEHFKKEOCBM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GEHFKKEOCBM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GEHFKKEOCBM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 OALEKGJDPLI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GEHFKKEOCBM_OALEKGJDPLI_OFFSET))(this);
	}

	::System::Int32 BFNCIKBAHGH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GEHFKKEOCBM_BFNCIKBAHGH_OFFSET))(this);
	}

	::System::Int32 NGBLBLOGAFD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GEHFKKEOCBM_NGBLBLOGAFD_OFFSET))(this);
	}

	::System::Int32 OJMLLJABEJL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GEHFKKEOCBM_OJMLLJABEJL_OFFSET))(this);
	}

	/*
	::GEHFKKEOCBM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GEHFKKEOCBM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GEHFKKEOCBM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 NJOHKNOAFBM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GEHFKKEOCBM_NJOHKNOAFBM_OFFSET))(this);
	}

	::System::Boolean BEKFDHHEIDD(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + GEHFKKEOCBM_BEKFDHHEIDD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* NLIMDAHOKAI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GEHFKKEOCBM_NLIMDAHOKAI_OFFSET))(this);
	}

	::System::Int32 CJNOENMNJDI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GEHFKKEOCBM_CJNOENMNJDI_OFFSET))(this);
	}

	::System::String* MGIFECONGPD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GEHFKKEOCBM_MGIFECONGPD_OFFSET))(this);
	}
};
