#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define LDFJKDFFMBL_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define LDFJKDFFMBL_DMEDBBLIHHB_OFFSET UNITYSDK_OFFSET(0x79C250)
#define LDFJKDFFMBL_ECJMJPEMHEP_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define LDFJKDFFMBL_FHNJLANMPDC_OFFSET UNITYSDK_OFFSET(0x7A8E80)
#define LDFJKDFFMBL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define LDFJKDFFMBL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LDFJKDFFMBL_IOADJNFPALB_OFFSET UNITYSDK_OFFSET(0x79EF60)
#define LDFJKDFFMBL_KIPBJLDGJIM_OFFSET UNITYSDK_OFFSET(0x79B640)
#define LDFJKDFFMBL___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int LDFJKDFFMBL_TypeDefinitionIndex = 10924;

struct alignas(4) LDFJKDFFMBL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LDFJKDFFMBL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LDFJKDFFMBL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LDFJKDFFMBL_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 ECJMJPEMHEP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LDFJKDFFMBL_ECJMJPEMHEP_OFFSET))(this);
	}

	::System::Int32 KIPBJLDGJIM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LDFJKDFFMBL_KIPBJLDGJIM_OFFSET))(this);
	}

	/*
	::LDFJKDFFMBL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LDFJKDFFMBL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LDFJKDFFMBL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Single IOADJNFPALB()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + LDFJKDFFMBL_IOADJNFPALB_OFFSET))(this);
	}

	::System::Int32 DMEDBBLIHHB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LDFJKDFFMBL_DMEDBBLIHHB_OFFSET))(this);
	}

	::System::Single FHNJLANMPDC()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + LDFJKDFFMBL_FHNJLANMPDC_OFFSET))(this);
	}
};
