#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AELEAEKMGHO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define AELEAEKMGHO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D5740)
#define AELEAEKMGHO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AELEAEKMGHO_HKHBJGFGLIE_1_OFFSET UNITYSDK_OFFSET(0x1532E520)
#define AELEAEKMGHO_HKHBJGFGLIE_OFFSET UNITYSDK_OFFSET(0x1532E4B0)
#define AELEAEKMGHO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D5730)
#define AELEAEKMGHO___INIT_OFFSET UNITYSDK_OFFSET(0x7D5710)

inline static constexpr unsigned int AELEAEKMGHO_TypeDefinitionIndex = 16222;

struct alignas(8) AELEAEKMGHO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AELEAEKMGHO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AELEAEKMGHO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AELEAEKMGHO_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::AELEAEKMGHO HKHBJGFGLIE(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AELEAEKMGHO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AELEAEKMGHO_HKHBJGFGLIE_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::AELEAEKMGHO HKHBJGFGLIE_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::AELEAEKMGHO CCPFNEJPEPE)
	{
		return ((::AELEAEKMGHO(*)(::FlatBuffers::ByteBuffer*, ::AELEAEKMGHO))((::PBYTE)hIl2Cpp + AELEAEKMGHO_HKHBJGFGLIE_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AELEAEKMGHO_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::AELEAEKMGHO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AELEAEKMGHO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AELEAEKMGHO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
