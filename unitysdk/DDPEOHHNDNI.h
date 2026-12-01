#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JCLEAAJOCMN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DDPEOHHNDNI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DDPEOHHNDNI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DDPEOHHNDNI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x807040)
#define DDPEOHHNDNI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DDPEOHHNDNI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x807080)
#define DDPEOHHNDNI_NOJGJILPEBO_1_OFFSET UNITYSDK_OFFSET(0x168A5160)
#define DDPEOHHNDNI_NOJGJILPEBO_OFFSET UNITYSDK_OFFSET(0x168A5060)
#define DDPEOHHNDNI___INIT_OFFSET UNITYSDK_OFFSET(0x807020)

inline static constexpr unsigned int DDPEOHHNDNI_TypeDefinitionIndex = 13655;

struct alignas(8) DDPEOHHNDNI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDPEOHHNDNI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DDPEOHHNDNI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::DDPEOHHNDNI NOJGJILPEBO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DDPEOHHNDNI CCPFNEJPEPE)
	{
		return ((::DDPEOHHNDNI(*)(::FlatBuffers::ByteBuffer*, ::DDPEOHHNDNI))((::PBYTE)hIl2Cpp + DDPEOHHNDNI_NOJGJILPEBO_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DDPEOHHNDNI_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::DDPEOHHNDNI NOJGJILPEBO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DDPEOHHNDNI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DDPEOHHNDNI_NOJGJILPEBO_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::DDPEOHHNDNI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DDPEOHHNDNI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DDPEOHHNDNI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JCLEAAJOCMN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JCLEAAJOCMN&))((::PBYTE)hIl2Cpp + DDPEOHHNDNI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDPEOHHNDNI_IGEMJOIFLJN_OFFSET))(this);
	}
};
