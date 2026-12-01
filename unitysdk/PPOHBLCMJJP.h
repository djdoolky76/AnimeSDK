#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define PPOHBLCMJJP_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1DA3C7B0)
#define PPOHBLCMJJP_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define PPOHBLCMJJP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PPOHBLCMJJP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PPOHBLCMJJP_JPDDLCJENPO_OFFSET UNITYSDK_OFFSET(0x79B490)
#define PPOHBLCMJJP_LDFGDFHLJLD_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define PPOHBLCMJJP_MDIPDABNDGG_OFFSET UNITYSDK_OFFSET(0x79F990)
#define PPOHBLCMJJP___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PPOHBLCMJJP_TypeDefinitionIndex = 11051;

struct alignas(4) PPOHBLCMJJP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPOHBLCMJJP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PPOHBLCMJJP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 JPDDLCJENPO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PPOHBLCMJJP_JPDDLCJENPO_OFFSET))(this);
	}

	::System::Int32 LDFGDFHLJLD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PPOHBLCMJJP_LDFGDFHLJLD_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PPOHBLCMJJP_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	::PPOHBLCMJJP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PPOHBLCMJJP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PPOHBLCMJJP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::PPOHBLCMJJP AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::PPOHBLCMJJP(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + PPOHBLCMJJP_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 MDIPDABNDGG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PPOHBLCMJJP_MDIPDABNDGG_OFFSET))(this);
	}
};
