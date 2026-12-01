#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define ICMDEPJOOND_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16E09C40)
#define ICMDEPJOOND_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define ICMDEPJOOND_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ICMDEPJOOND_MNDJPLHKAGO_OFFSET UNITYSDK_OFFSET(0x79A880)
#define ICMDEPJOOND_NENCLCNECHM_OFFSET UNITYSDK_OFFSET(0x79C250)
#define ICMDEPJOOND_PBNLNLFPBHJ_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define ICMDEPJOOND___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int ICMDEPJOOND_TypeDefinitionIndex = 14966;

struct alignas(4) ICMDEPJOOND
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ICMDEPJOOND_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ICMDEPJOOND___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 MNDJPLHKAGO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ICMDEPJOOND_MNDJPLHKAGO_OFFSET))(this);
	}

	::System::Int32 PBNLNLFPBHJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ICMDEPJOOND_PBNLNLFPBHJ_OFFSET))(this);
	}

	::System::Int32 NENCLCNECHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ICMDEPJOOND_NENCLCNECHM_OFFSET))(this);
	}

	/*
	static ::ICMDEPJOOND AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::ICMDEPJOOND(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + ICMDEPJOOND_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::ICMDEPJOOND FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ICMDEPJOOND(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ICMDEPJOOND_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
