#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DHNDIOKJCBH_CHLHLIBCLCP_1_OFFSET UNITYSDK_OFFSET(0x1535A810)
#define DHNDIOKJCBH_CHLHLIBCLCP_OFFSET UNITYSDK_OFFSET(0x1535A7A0)
#define DHNDIOKJCBH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DHNDIOKJCBH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D7030)
#define DHNDIOKJCBH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DHNDIOKJCBH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D7020)
#define DHNDIOKJCBH___INIT_OFFSET UNITYSDK_OFFSET(0x7D7000)

inline static constexpr unsigned int DHNDIOKJCBH_TypeDefinitionIndex = 17185;

struct alignas(8) DHNDIOKJCBH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DHNDIOKJCBH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DHNDIOKJCBH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DHNDIOKJCBH_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DHNDIOKJCBH_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::DHNDIOKJCBH CHLHLIBCLCP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DHNDIOKJCBH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DHNDIOKJCBH_CHLHLIBCLCP_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::DHNDIOKJCBH CHLHLIBCLCP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DHNDIOKJCBH CCPFNEJPEPE)
	{
		return ((::DHNDIOKJCBH(*)(::FlatBuffers::ByteBuffer*, ::DHNDIOKJCBH))((::PBYTE)hIl2Cpp + DHNDIOKJCBH_CHLHLIBCLCP_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::DHNDIOKJCBH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DHNDIOKJCBH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DHNDIOKJCBH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
