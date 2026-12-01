#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define INDHLNFGJFM_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16E123A0)
#define INDHLNFGJFM_DDICDCONGJM_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define INDHLNFGJFM_EJAKJAAFGGB_OFFSET UNITYSDK_OFFSET(0x79A880)
#define INDHLNFGJFM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define INDHLNFGJFM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define INDHLNFGJFM_HIFBPEEFHII_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define INDHLNFGJFM_NJOECEMKOIM_OFFSET UNITYSDK_OFFSET(0x79B490)
#define INDHLNFGJFM___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int INDHLNFGJFM_TypeDefinitionIndex = 16258;

struct alignas(4) INDHLNFGJFM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + INDHLNFGJFM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + INDHLNFGJFM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 NJOECEMKOIM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + INDHLNFGJFM_NJOECEMKOIM_OFFSET))(this);
	}

	::System::Int32 EJAKJAAFGGB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + INDHLNFGJFM_EJAKJAAFGGB_OFFSET))(this);
	}

	::System::String* HIFBPEEFHII()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + INDHLNFGJFM_HIFBPEEFHII_OFFSET))(this);
	}

	/*
	::INDHLNFGJFM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::INDHLNFGJFM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + INDHLNFGJFM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* DDICDCONGJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + INDHLNFGJFM_DDICDCONGJM_OFFSET))(this);
	}

	/*
	static ::INDHLNFGJFM AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::INDHLNFGJFM(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + INDHLNFGJFM_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
