#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EFICIHNEJBC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LLPLONEBLNE_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define LLPLONEBLNE_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define LLPLONEBLNE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x85DC10)
#define LLPLONEBLNE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LLPLONEBLNE_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x85DC00)
#define LLPLONEBLNE_MJKMAKAICIJ_1_OFFSET UNITYSDK_OFFSET(0x18D6BFD0)
#define LLPLONEBLNE_MJKMAKAICIJ_OFFSET UNITYSDK_OFFSET(0x18D6BE30)
#define LLPLONEBLNE___INIT_OFFSET UNITYSDK_OFFSET(0x85DBE0)

inline static constexpr unsigned int LLPLONEBLNE_TypeDefinitionIndex = 13785;

struct alignas(8) LLPLONEBLNE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLPLONEBLNE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LLPLONEBLNE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::LLPLONEBLNE MJKMAKAICIJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::LLPLONEBLNE CCPFNEJPEPE)
	{
		return ((::LLPLONEBLNE(*)(::FlatBuffers::ByteBuffer*, ::LLPLONEBLNE))((::PBYTE)hIl2Cpp + LLPLONEBLNE_MJKMAKAICIJ_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::EFICIHNEJBC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EFICIHNEJBC&))((::PBYTE)hIl2Cpp + LLPLONEBLNE_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LLPLONEBLNE_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLPLONEBLNE_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::LLPLONEBLNE MJKMAKAICIJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LLPLONEBLNE(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LLPLONEBLNE_MJKMAKAICIJ_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::LLPLONEBLNE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LLPLONEBLNE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LLPLONEBLNE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
