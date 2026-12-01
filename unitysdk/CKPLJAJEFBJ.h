#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HPNKNGOPJGL.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CKPLJAJEFBJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define CKPLJAJEFBJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CKPLJAJEFBJ_FCMEIDNBOOP_1_OFFSET UNITYSDK_OFFSET(0x174E3FE0)
#define CKPLJAJEFBJ_FCMEIDNBOOP_OFFSET UNITYSDK_OFFSET(0x174E3F70)
#define CKPLJAJEFBJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8251D0)
#define CKPLJAJEFBJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CKPLJAJEFBJ_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8251C0)
#define CKPLJAJEFBJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x825210)
#define CKPLJAJEFBJ___INIT_OFFSET UNITYSDK_OFFSET(0x8251A0)

inline static constexpr unsigned int CKPLJAJEFBJ_TypeDefinitionIndex = 14902;

struct alignas(8) CKPLJAJEFBJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CKPLJAJEFBJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CKPLJAJEFBJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::HPNKNGOPJGL& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HPNKNGOPJGL&))((::PBYTE)hIl2Cpp + CKPLJAJEFBJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::HPNKNGOPJGL& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HPNKNGOPJGL&, ::System::Int32&))((::PBYTE)hIl2Cpp + CKPLJAJEFBJ_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::CKPLJAJEFBJ FCMEIDNBOOP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CKPLJAJEFBJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CKPLJAJEFBJ_FCMEIDNBOOP_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::CKPLJAJEFBJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CKPLJAJEFBJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CKPLJAJEFBJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CKPLJAJEFBJ_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CKPLJAJEFBJ_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::CKPLJAJEFBJ FCMEIDNBOOP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CKPLJAJEFBJ CCPFNEJPEPE)
	{
		return ((::CKPLJAJEFBJ(*)(::FlatBuffers::ByteBuffer*, ::CKPLJAJEFBJ))((::PBYTE)hIl2Cpp + CKPLJAJEFBJ_FCMEIDNBOOP_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
