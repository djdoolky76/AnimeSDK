#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define OJOCCAPIAMP_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1D262380)
#define OJOCCAPIAMP_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define OJOCCAPIAMP_CFHMKPPBIHH_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define OJOCCAPIAMP_DGNDPPLGEIA_OFFSET UNITYSDK_OFFSET(0x79B640)
#define OJOCCAPIAMP_DPBGBGKFKCN_OFFSET UNITYSDK_OFFSET(0x7A26F0)
#define OJOCCAPIAMP_DPLBKEHOAPJ_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define OJOCCAPIAMP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define OJOCCAPIAMP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OJOCCAPIAMP_IFIHNBHOIJC_OFFSET UNITYSDK_OFFSET(0x7A2670)
#define OJOCCAPIAMP___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int OJOCCAPIAMP_TypeDefinitionIndex = 17956;

struct alignas(4) OJOCCAPIAMP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OJOCCAPIAMP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OJOCCAPIAMP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* CFHMKPPBIHH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OJOCCAPIAMP_CFHMKPPBIHH_OFFSET))(this);
	}

	/*
	static ::OJOCCAPIAMP AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::OJOCCAPIAMP(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + OJOCCAPIAMP_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 DPLBKEHOAPJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OJOCCAPIAMP_DPLBKEHOAPJ_OFFSET))(this);
	}

	/*
	::OJOCCAPIAMP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OJOCCAPIAMP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OJOCCAPIAMP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 DPBGBGKFKCN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OJOCCAPIAMP_DPBGBGKFKCN_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OJOCCAPIAMP_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Boolean IFIHNBHOIJC(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + OJOCCAPIAMP_IFIHNBHOIJC_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 DGNDPPLGEIA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OJOCCAPIAMP_DGNDPPLGEIA_OFFSET))(this);
	}
};
