#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define HCNMINKKAJM_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16C286A0)
#define HCNMINKKAJM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define HCNMINKKAJM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HCNMINKKAJM_OFKABFFNAKB_OFFSET UNITYSDK_OFFSET(0x79A880)
#define HCNMINKKAJM_PFAFGLJKECC_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define HCNMINKKAJM___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int HCNMINKKAJM_TypeDefinitionIndex = 11547;

struct alignas(4) HCNMINKKAJM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HCNMINKKAJM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HCNMINKKAJM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::HCNMINKKAJM AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::HCNMINKKAJM(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + HCNMINKKAJM_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* PFAFGLJKECC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HCNMINKKAJM_PFAFGLJKECC_OFFSET))(this);
	}

	::System::Int32 OFKABFFNAKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HCNMINKKAJM_OFKABFFNAKB_OFFSET))(this);
	}

	/*
	::HCNMINKKAJM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HCNMINKKAJM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HCNMINKKAJM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
