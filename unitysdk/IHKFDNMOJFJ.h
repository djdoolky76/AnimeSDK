#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JEGELLILEJJ.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IHKFDNMOJFJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define IHKFDNMOJFJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define IHKFDNMOJFJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7E3340)
#define IHKFDNMOJFJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IHKFDNMOJFJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7E3380)
#define IHKFDNMOJFJ_KNLHHOKALGC_1_OFFSET UNITYSDK_OFFSET(0x158B2FC0)
#define IHKFDNMOJFJ_KNLHHOKALGC_OFFSET UNITYSDK_OFFSET(0x158B2F50)
#define IHKFDNMOJFJ___INIT_OFFSET UNITYSDK_OFFSET(0x7E3320)

inline static constexpr unsigned int IHKFDNMOJFJ_TypeDefinitionIndex = 13355;

struct alignas(8) IHKFDNMOJFJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IHKFDNMOJFJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IHKFDNMOJFJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::IHKFDNMOJFJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IHKFDNMOJFJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IHKFDNMOJFJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::IHKFDNMOJFJ KNLHHOKALGC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IHKFDNMOJFJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IHKFDNMOJFJ_KNLHHOKALGC_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IHKFDNMOJFJ_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IHKFDNMOJFJ_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::IHKFDNMOJFJ KNLHHOKALGC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::IHKFDNMOJFJ CCPFNEJPEPE)
	{
		return ((::IHKFDNMOJFJ(*)(::FlatBuffers::ByteBuffer*, ::IHKFDNMOJFJ))((::PBYTE)hIl2Cpp + IHKFDNMOJFJ_KNLHHOKALGC_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JEGELLILEJJ& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JEGELLILEJJ&))((::PBYTE)hIl2Cpp + IHKFDNMOJFJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
