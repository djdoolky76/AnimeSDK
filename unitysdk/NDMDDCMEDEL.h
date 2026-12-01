#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define NDMDDCMEDEL_AJABMDDIFFJ_OFFSET UNITYSDK_OFFSET(0x7A26F0)
#define NDMDDCMEDEL_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1AB78420)
#define NDMDDCMEDEL_DAMNNBDKCGE_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define NDMDDCMEDEL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define NDMDDCMEDEL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NDMDDCMEDEL_JFIGOAKHGJN_OFFSET UNITYSDK_OFFSET(0x7A2670)
#define NDMDDCMEDEL_NACFJPIMHKF_OFFSET UNITYSDK_OFFSET(0x79A880)
#define NDMDDCMEDEL___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int NDMDDCMEDEL_TypeDefinitionIndex = 15521;

struct alignas(4) NDMDDCMEDEL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NDMDDCMEDEL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NDMDDCMEDEL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 AJABMDDIFFJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NDMDDCMEDEL_AJABMDDIFFJ_OFFSET))(this);
	}

	/*
	static ::NDMDDCMEDEL AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::NDMDDCMEDEL(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + NDMDDCMEDEL_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* DAMNNBDKCGE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NDMDDCMEDEL_DAMNNBDKCGE_OFFSET))(this);
	}

	::System::Int32 NACFJPIMHKF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NDMDDCMEDEL_NACFJPIMHKF_OFFSET))(this);
	}

	/*
	::NDMDDCMEDEL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NDMDDCMEDEL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NDMDDCMEDEL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean JFIGOAKHGJN(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + NDMDDCMEDEL_JFIGOAKHGJN_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
