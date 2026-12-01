#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define KMNKJNDPEKC_ADPKONLEOCC_OFFSET UNITYSDK_OFFSET(0x79B640)
#define KMNKJNDPEKC_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1457A8B0)
#define KMNKJNDPEKC_BDOJOIFCHAO_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define KMNKJNDPEKC_FHHJGGPIDOA_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define KMNKJNDPEKC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KMNKJNDPEKC_GCMLPAGIIPE_OFFSET UNITYSDK_OFFSET(0x79C250)
#define KMNKJNDPEKC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KMNKJNDPEKC_KJLBCNHHCJI_OFFSET UNITYSDK_OFFSET(0x7A9BD0)
#define KMNKJNDPEKC_PPLIPHAAMKD_OFFSET UNITYSDK_OFFSET(0x79A880)
#define KMNKJNDPEKC___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KMNKJNDPEKC_TypeDefinitionIndex = 10412;

struct alignas(4) KMNKJNDPEKC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KMNKJNDPEKC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KMNKJNDPEKC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 GCMLPAGIIPE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KMNKJNDPEKC_GCMLPAGIIPE_OFFSET))(this);
	}

	/*
	static ::KMNKJNDPEKC AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::KMNKJNDPEKC(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + KMNKJNDPEKC_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 PPLIPHAAMKD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KMNKJNDPEKC_PPLIPHAAMKD_OFFSET))(this);
	}

	/*
	::KMNKJNDPEKC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KMNKJNDPEKC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KMNKJNDPEKC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ADPKONLEOCC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KMNKJNDPEKC_ADPKONLEOCC_OFFSET))(this);
	}

	::System::Int32 BDOJOIFCHAO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KMNKJNDPEKC_BDOJOIFCHAO_OFFSET))(this);
	}

	::System::Boolean KJLBCNHHCJI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KMNKJNDPEKC_KJLBCNHHCJI_OFFSET))(this);
	}

	::System::String* FHHJGGPIDOA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KMNKJNDPEKC_FHHJGGPIDOA_OFFSET))(this);
	}
};
