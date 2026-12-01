#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AIOBALFBLNH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define AIOBALFBLNH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7A9F00)
#define AIOBALFBLNH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AIOBALFBLNH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7A9F40)
#define AIOBALFBLNH_NIOIHJOAPMC_1_OFFSET UNITYSDK_OFFSET(0x145826A0)
#define AIOBALFBLNH_NIOIHJOAPMC_OFFSET UNITYSDK_OFFSET(0x14582630)
#define AIOBALFBLNH___INIT_OFFSET UNITYSDK_OFFSET(0x7A9EE0)

inline static constexpr unsigned int AIOBALFBLNH_TypeDefinitionIndex = 9560;

struct alignas(8) AIOBALFBLNH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AIOBALFBLNH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AIOBALFBLNH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::AIOBALFBLNH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AIOBALFBLNH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AIOBALFBLNH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AIOBALFBLNH_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AIOBALFBLNH_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::AIOBALFBLNH NIOIHJOAPMC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AIOBALFBLNH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AIOBALFBLNH_NIOIHJOAPMC_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::AIOBALFBLNH NIOIHJOAPMC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::AIOBALFBLNH CCPFNEJPEPE)
	{
		return ((::AIOBALFBLNH(*)(::FlatBuffers::ByteBuffer*, ::AIOBALFBLNH))((::PBYTE)hIl2Cpp + AIOBALFBLNH_NIOIHJOAPMC_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
