#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GGOFIJCEPDP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GGOFIJCEPDP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x891CA0)
#define GGOFIJCEPDP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GGOFIJCEPDP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x891C90)
#define GGOFIJCEPDP_MHJJBKCNEMG_1_OFFSET UNITYSDK_OFFSET(0x1CB75B60)
#define GGOFIJCEPDP_MHJJBKCNEMG_OFFSET UNITYSDK_OFFSET(0x1CB75AF0)
#define GGOFIJCEPDP___INIT_OFFSET UNITYSDK_OFFSET(0x891C70)

inline static constexpr unsigned int GGOFIJCEPDP_TypeDefinitionIndex = 15185;

struct alignas(8) GGOFIJCEPDP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GGOFIJCEPDP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GGOFIJCEPDP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GGOFIJCEPDP_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::GGOFIJCEPDP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GGOFIJCEPDP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GGOFIJCEPDP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GGOFIJCEPDP_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::GGOFIJCEPDP MHJJBKCNEMG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GGOFIJCEPDP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GGOFIJCEPDP_MHJJBKCNEMG_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::GGOFIJCEPDP MHJJBKCNEMG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GGOFIJCEPDP CCPFNEJPEPE)
	{
		return ((::GGOFIJCEPDP(*)(::FlatBuffers::ByteBuffer*, ::GGOFIJCEPDP))((::PBYTE)hIl2Cpp + GGOFIJCEPDP_MHJJBKCNEMG_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
