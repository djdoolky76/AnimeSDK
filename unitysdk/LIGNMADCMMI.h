#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define LIGNMADCMMI_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x18C36DE0)
#define LIGNMADCMMI_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define LIGNMADCMMI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define LIGNMADCMMI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LIGNMADCMMI_NCIDHLKPGKF_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define LIGNMADCMMI___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int LIGNMADCMMI_TypeDefinitionIndex = 12289;

struct alignas(4) LIGNMADCMMI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIGNMADCMMI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LIGNMADCMMI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* NCIDHLKPGKF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIGNMADCMMI_NCIDHLKPGKF_OFFSET))(this);
	}

	/*
	::LIGNMADCMMI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LIGNMADCMMI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LIGNMADCMMI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::LIGNMADCMMI AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::LIGNMADCMMI(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + LIGNMADCMMI_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LIGNMADCMMI_BHPEICEOEGE_OFFSET))(this);
	}
};
