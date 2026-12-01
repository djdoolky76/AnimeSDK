#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define PLLHOLMPGEH_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1F165A50)
#define PLLHOLMPGEH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PLLHOLMPGEH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PLLHOLMPGEH_JCAPLKHPJCG_OFFSET UNITYSDK_OFFSET(0x7E27B0)
#define PLLHOLMPGEH_KGNOMKNHFJP_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define PLLHOLMPGEH_OBFOIPBFOFN_OFFSET UNITYSDK_OFFSET(0x79A880)
#define PLLHOLMPGEH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PLLHOLMPGEH_TypeDefinitionIndex = 13340;

struct alignas(4) PLLHOLMPGEH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PLLHOLMPGEH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PLLHOLMPGEH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::PLLHOLMPGEH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PLLHOLMPGEH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PLLHOLMPGEH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::PLLHOLMPGEH AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::PLLHOLMPGEH(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + PLLHOLMPGEH_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Boolean JCAPLKHPJCG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PLLHOLMPGEH_JCAPLKHPJCG_OFFSET))(this);
	}

	::System::Int32 OBFOIPBFOFN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PLLHOLMPGEH_OBFOIPBFOFN_OFFSET))(this);
	}

	::System::Int32 KGNOMKNHFJP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PLLHOLMPGEH_KGNOMKNHFJP_OFFSET))(this);
	}
};
