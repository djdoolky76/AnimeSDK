#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KAADAEPJAMA_DLEBKNBFKDK_1_OFFSET UNITYSDK_OFFSET(0x158C68F0)
#define KAADAEPJAMA_DLEBKNBFKDK_OFFSET UNITYSDK_OFFSET(0x158C6860)
#define KAADAEPJAMA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KAADAEPJAMA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7A2500)
#define KAADAEPJAMA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KAADAEPJAMA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KAADAEPJAMA_TypeDefinitionIndex = 16841;

struct alignas(8) KAADAEPJAMA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KAADAEPJAMA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KAADAEPJAMA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KAADAEPJAMA_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::KAADAEPJAMA DLEBKNBFKDK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KAADAEPJAMA CCPFNEJPEPE)
	{
		return ((::KAADAEPJAMA(*)(::FlatBuffers::ByteBuffer*, ::KAADAEPJAMA))((::PBYTE)hIl2Cpp + KAADAEPJAMA_DLEBKNBFKDK_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::KAADAEPJAMA DLEBKNBFKDK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KAADAEPJAMA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KAADAEPJAMA_DLEBKNBFKDK_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::KAADAEPJAMA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KAADAEPJAMA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KAADAEPJAMA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
