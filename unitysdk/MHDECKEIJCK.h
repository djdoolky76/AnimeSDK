#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/CLLGGPEEPFJ.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MHDECKEIJCK_CCJOLBGIKLH_1_OFFSET UNITYSDK_OFFSET(0x1AB6B2A0)
#define MHDECKEIJCK_CCJOLBGIKLH_OFFSET UNITYSDK_OFFSET(0x1AB6B240)
#define MHDECKEIJCK_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define MHDECKEIJCK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MHDECKEIJCK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x87E6E0)
#define MHDECKEIJCK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MHDECKEIJCK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x87E6D0)
#define MHDECKEIJCK___INIT_OFFSET UNITYSDK_OFFSET(0x87E6B0)

inline static constexpr unsigned int MHDECKEIJCK_TypeDefinitionIndex = 11506;

struct alignas(8) MHDECKEIJCK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MHDECKEIJCK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MHDECKEIJCK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::CLLGGPEEPFJ& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CLLGGPEEPFJ&))((::PBYTE)hIl2Cpp + MHDECKEIJCK_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MHDECKEIJCK_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::MHDECKEIJCK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MHDECKEIJCK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MHDECKEIJCK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::MHDECKEIJCK CCJOLBGIKLH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MHDECKEIJCK CCPFNEJPEPE)
	{
		return ((::MHDECKEIJCK(*)(::FlatBuffers::ByteBuffer*, ::MHDECKEIJCK))((::PBYTE)hIl2Cpp + MHDECKEIJCK_CCJOLBGIKLH_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MHDECKEIJCK_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::MHDECKEIJCK CCJOLBGIKLH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MHDECKEIJCK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MHDECKEIJCK_CCJOLBGIKLH_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
