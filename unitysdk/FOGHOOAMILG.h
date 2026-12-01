#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DHMJCEDCBPF.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FOGHOOAMILG_DEDGOKGMMHJ_1_OFFSET UNITYSDK_OFFSET(0x1A6CED20)
#define FOGHOOAMILG_DEDGOKGMMHJ_OFFSET UNITYSDK_OFFSET(0x1A6CECB0)
#define FOGHOOAMILG_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define FOGHOOAMILG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FOGHOOAMILG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x87C7B0)
#define FOGHOOAMILG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FOGHOOAMILG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x87C7A0)
#define FOGHOOAMILG___INIT_OFFSET UNITYSDK_OFFSET(0x87C780)

inline static constexpr unsigned int FOGHOOAMILG_TypeDefinitionIndex = 16000;

struct alignas(8) FOGHOOAMILG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOGHOOAMILG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FOGHOOAMILG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOGHOOAMILG_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DHMJCEDCBPF& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DHMJCEDCBPF&))((::PBYTE)hIl2Cpp + FOGHOOAMILG_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FOGHOOAMILG_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::FOGHOOAMILG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FOGHOOAMILG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FOGHOOAMILG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::FOGHOOAMILG DEDGOKGMMHJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FOGHOOAMILG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FOGHOOAMILG_DEDGOKGMMHJ_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::FOGHOOAMILG DEDGOKGMMHJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FOGHOOAMILG CCPFNEJPEPE)
	{
		return ((::FOGHOOAMILG(*)(::FlatBuffers::ByteBuffer*, ::FOGHOOAMILG))((::PBYTE)hIl2Cpp + FOGHOOAMILG_DEDGOKGMMHJ_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
