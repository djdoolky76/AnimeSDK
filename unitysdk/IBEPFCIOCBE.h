#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IBEPFCIOCBE_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define IBEPFCIOCBE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7A8590)
#define IBEPFCIOCBE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IBEPFCIOCBE_IEEOECJGKDP_1_OFFSET UNITYSDK_OFFSET(0x14553820)
#define IBEPFCIOCBE_IEEOECJGKDP_OFFSET UNITYSDK_OFFSET(0x14553780)
#define IBEPFCIOCBE_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7A85D0)
#define IBEPFCIOCBE___INIT_OFFSET UNITYSDK_OFFSET(0x7A8570)

inline static constexpr unsigned int IBEPFCIOCBE_TypeDefinitionIndex = 15564;

struct alignas(8) IBEPFCIOCBE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IBEPFCIOCBE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IBEPFCIOCBE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IBEPFCIOCBE_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::IBEPFCIOCBE IEEOECJGKDP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::IBEPFCIOCBE CCPFNEJPEPE)
	{
		return ((::IBEPFCIOCBE(*)(::FlatBuffers::ByteBuffer*, ::IBEPFCIOCBE))((::PBYTE)hIl2Cpp + IBEPFCIOCBE_IEEOECJGKDP_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::IBEPFCIOCBE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IBEPFCIOCBE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IBEPFCIOCBE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::IBEPFCIOCBE IEEOECJGKDP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IBEPFCIOCBE(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IBEPFCIOCBE_IEEOECJGKDP_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IBEPFCIOCBE_IGEMJOIFLJN_OFFSET))(this);
	}
};
