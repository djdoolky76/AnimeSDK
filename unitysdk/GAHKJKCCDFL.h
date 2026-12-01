#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define GAHKJKCCDFL_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16C1AA40)
#define GAHKJKCCDFL_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define GAHKJKCCDFL_EICNIBFJENB_OFFSET UNITYSDK_OFFSET(0x79C250)
#define GAHKJKCCDFL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define GAHKJKCCDFL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GAHKJKCCDFL_IJAJDDHNNAK_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define GAHKJKCCDFL___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int GAHKJKCCDFL_TypeDefinitionIndex = 17030;

struct alignas(4) GAHKJKCCDFL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GAHKJKCCDFL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GAHKJKCCDFL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GAHKJKCCDFL_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 EICNIBFJENB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GAHKJKCCDFL_EICNIBFJENB_OFFSET))(this);
	}

	::System::String* IJAJDDHNNAK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GAHKJKCCDFL_IJAJDDHNNAK_OFFSET))(this);
	}

	/*
	::GAHKJKCCDFL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GAHKJKCCDFL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GAHKJKCCDFL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::GAHKJKCCDFL AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::GAHKJKCCDFL(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + GAHKJKCCDFL_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
