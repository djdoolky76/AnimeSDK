#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define FOEEPGNGAFF_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x190D8BB0)
#define FOEEPGNGAFF_BDOJOIFCHAO_OFFSET UNITYSDK_OFFSET(0x79A880)
#define FOEEPGNGAFF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define FOEEPGNGAFF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FOEEPGNGAFF_IIBKBGNBGIN_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define FOEEPGNGAFF_PDOFEBOLBCN_OFFSET UNITYSDK_OFFSET(0x7A9A10)
#define FOEEPGNGAFF___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int FOEEPGNGAFF_TypeDefinitionIndex = 12895;

struct alignas(4) FOEEPGNGAFF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOEEPGNGAFF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FOEEPGNGAFF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean PDOFEBOLBCN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FOEEPGNGAFF_PDOFEBOLBCN_OFFSET))(this);
	}

	::System::String* IIBKBGNBGIN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOEEPGNGAFF_IIBKBGNBGIN_OFFSET))(this);
	}

	/*
	::FOEEPGNGAFF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FOEEPGNGAFF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FOEEPGNGAFF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BDOJOIFCHAO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FOEEPGNGAFF_BDOJOIFCHAO_OFFSET))(this);
	}

	/*
	static ::FOEEPGNGAFF AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::FOEEPGNGAFF(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + FOEEPGNGAFF_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
