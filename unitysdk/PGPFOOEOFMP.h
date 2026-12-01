#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MMAAGJCBJGF.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PGPFOOEOFMP_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define PGPFOOEOFMP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PGPFOOEOFMP_FAGDEHLPPJD_1_OFFSET UNITYSDK_OFFSET(0x18C64A70)
#define PGPFOOEOFMP_FAGDEHLPPJD_OFFSET UNITYSDK_OFFSET(0x18C648D0)
#define PGPFOOEOFMP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x858B60)
#define PGPFOOEOFMP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PGPFOOEOFMP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x858BA0)
#define PGPFOOEOFMP___INIT_OFFSET UNITYSDK_OFFSET(0x858B40)

inline static constexpr unsigned int PGPFOOEOFMP_TypeDefinitionIndex = 17568;

struct alignas(8) PGPFOOEOFMP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGPFOOEOFMP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PGPFOOEOFMP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::PGPFOOEOFMP FAGDEHLPPJD(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PGPFOOEOFMP CCPFNEJPEPE)
	{
		return ((::PGPFOOEOFMP(*)(::FlatBuffers::ByteBuffer*, ::PGPFOOEOFMP))((::PBYTE)hIl2Cpp + PGPFOOEOFMP_FAGDEHLPPJD_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PGPFOOEOFMP_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::MMAAGJCBJGF& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MMAAGJCBJGF&))((::PBYTE)hIl2Cpp + PGPFOOEOFMP_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::PGPFOOEOFMP FAGDEHLPPJD_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PGPFOOEOFMP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PGPFOOEOFMP_FAGDEHLPPJD_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::PGPFOOEOFMP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PGPFOOEOFMP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PGPFOOEOFMP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGPFOOEOFMP_IGEMJOIFLJN_OFFSET))(this);
	}
};
