#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FJJOJHAHPLB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FJJOJHAHPLB_FFFDENDOCON_1_OFFSET UNITYSDK_OFFSET(0x145373B0)
#define FJJOJHAHPLB_FFFDENDOCON_OFFSET UNITYSDK_OFFSET(0x14537350)
#define FJJOJHAHPLB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7A72B0)
#define FJJOJHAHPLB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FJJOJHAHPLB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7A72F0)
#define FJJOJHAHPLB___INIT_OFFSET UNITYSDK_OFFSET(0x7A7290)

inline static constexpr unsigned int FJJOJHAHPLB_TypeDefinitionIndex = 11401;

struct alignas(8) FJJOJHAHPLB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FJJOJHAHPLB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FJJOJHAHPLB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::FJJOJHAHPLB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FJJOJHAHPLB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FJJOJHAHPLB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FJJOJHAHPLB_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::FJJOJHAHPLB FFFDENDOCON(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FJJOJHAHPLB CCPFNEJPEPE)
	{
		return ((::FJJOJHAHPLB(*)(::FlatBuffers::ByteBuffer*, ::FJJOJHAHPLB))((::PBYTE)hIl2Cpp + FJJOJHAHPLB_FFFDENDOCON_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::FJJOJHAHPLB FFFDENDOCON_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FJJOJHAHPLB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FJJOJHAHPLB_FFFDENDOCON_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FJJOJHAHPLB_ELHEGLOJKPK_OFFSET))(this);
	}
};
