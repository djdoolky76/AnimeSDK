#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KALHODJKMAO.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MOAILALCHBL_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define MOAILALCHBL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MOAILALCHBL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x886DA0)
#define MOAILALCHBL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MOAILALCHBL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x886DE0)
#define MOAILALCHBL_KPJJBHOCMPM_1_OFFSET UNITYSDK_OFFSET(0x1BB867F0)
#define MOAILALCHBL_KPJJBHOCMPM_OFFSET UNITYSDK_OFFSET(0x1BB86790)
#define MOAILALCHBL___INIT_OFFSET UNITYSDK_OFFSET(0x886D80)

inline static constexpr unsigned int MOAILALCHBL_TypeDefinitionIndex = 11695;

struct alignas(8) MOAILALCHBL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOAILALCHBL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MOAILALCHBL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KALHODJKMAO& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KALHODJKMAO&))((::PBYTE)hIl2Cpp + MOAILALCHBL_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::MOAILALCHBL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MOAILALCHBL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MOAILALCHBL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::MOAILALCHBL KPJJBHOCMPM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MOAILALCHBL CCPFNEJPEPE)
	{
		return ((::MOAILALCHBL(*)(::FlatBuffers::ByteBuffer*, ::MOAILALCHBL))((::PBYTE)hIl2Cpp + MOAILALCHBL_KPJJBHOCMPM_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::MOAILALCHBL KPJJBHOCMPM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MOAILALCHBL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MOAILALCHBL_KPJJBHOCMPM_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOAILALCHBL_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOAILALCHBL_ELHEGLOJKPK_OFFSET))(this);
	}
};
