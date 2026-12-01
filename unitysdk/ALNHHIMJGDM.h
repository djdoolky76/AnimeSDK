#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define ALNHHIMJGDM_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16CD7B10)
#define ALNHHIMJGDM_FANOOLFGOLM_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define ALNHHIMJGDM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define ALNHHIMJGDM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ALNHHIMJGDM_GKNEMANBICM_OFFSET UNITYSDK_OFFSET(0x79A880)
#define ALNHHIMJGDM_JAGHAGNHMPP_OFFSET UNITYSDK_OFFSET(0x79B430)
#define ALNHHIMJGDM_LIDILJPDPNP_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define ALNHHIMJGDM_NMGHAKGEIPP_OFFSET UNITYSDK_OFFSET(0x79B270)
#define ALNHHIMJGDM___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int ALNHHIMJGDM_TypeDefinitionIndex = 14097;

struct alignas(4) ALNHHIMJGDM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ALNHHIMJGDM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ALNHHIMJGDM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 GKNEMANBICM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ALNHHIMJGDM_GKNEMANBICM_OFFSET))(this);
	}

	/*
	::ALNHHIMJGDM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ALNHHIMJGDM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ALNHHIMJGDM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 JAGHAGNHMPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ALNHHIMJGDM_JAGHAGNHMPP_OFFSET))(this);
	}

	::System::String* LIDILJPDPNP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ALNHHIMJGDM_LIDILJPDPNP_OFFSET))(this);
	}

	::System::String* FANOOLFGOLM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ALNHHIMJGDM_FANOOLFGOLM_OFFSET))(this);
	}

	::System::Boolean NMGHAKGEIPP(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + ALNHHIMJGDM_NMGHAKGEIPP_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::ALNHHIMJGDM AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::ALNHHIMJGDM(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + ALNHHIMJGDM_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
