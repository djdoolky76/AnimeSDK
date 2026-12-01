#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OGNFBPFHGBH_DAKMGBLBDFE_1_OFFSET UNITYSDK_OFFSET(0x1D54F100)
#define OGNFBPFHGBH_DAKMGBLBDFE_OFFSET UNITYSDK_OFFSET(0x1D54F090)
#define OGNFBPFHGBH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OGNFBPFHGBH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x89C8F0)
#define OGNFBPFHGBH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OGNFBPFHGBH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x89C930)
#define OGNFBPFHGBH___INIT_OFFSET UNITYSDK_OFFSET(0x89C8D0)

inline static constexpr unsigned int OGNFBPFHGBH_TypeDefinitionIndex = 11616;

struct alignas(8) OGNFBPFHGBH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OGNFBPFHGBH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OGNFBPFHGBH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OGNFBPFHGBH_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::OGNFBPFHGBH DAKMGBLBDFE(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OGNFBPFHGBH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OGNFBPFHGBH_DAKMGBLBDFE_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::OGNFBPFHGBH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OGNFBPFHGBH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OGNFBPFHGBH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::OGNFBPFHGBH DAKMGBLBDFE_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OGNFBPFHGBH CCPFNEJPEPE)
	{
		return ((::OGNFBPFHGBH(*)(::FlatBuffers::ByteBuffer*, ::OGNFBPFHGBH))((::PBYTE)hIl2Cpp + OGNFBPFHGBH_DAKMGBLBDFE_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OGNFBPFHGBH_IGEMJOIFLJN_OFFSET))(this);
	}
};
