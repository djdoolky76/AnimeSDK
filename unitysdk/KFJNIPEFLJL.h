#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/ACBNMMMKODB.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KFJNIPEFLJL_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KFJNIPEFLJL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KFJNIPEFLJL_FDGBILOFGBP_1_OFFSET UNITYSDK_OFFSET(0x18067A90)
#define KFJNIPEFLJL_FDGBILOFGBP_OFFSET UNITYSDK_OFFSET(0x18067A20)
#define KFJNIPEFLJL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x842930)
#define KFJNIPEFLJL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KFJNIPEFLJL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x842920)
#define KFJNIPEFLJL___INIT_OFFSET UNITYSDK_OFFSET(0x842900)

inline static constexpr unsigned int KFJNIPEFLJL_TypeDefinitionIndex = 10896;

struct alignas(8) KFJNIPEFLJL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KFJNIPEFLJL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KFJNIPEFLJL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::KFJNIPEFLJL FDGBILOFGBP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KFJNIPEFLJL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KFJNIPEFLJL_FDGBILOFGBP_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KFJNIPEFLJL_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KFJNIPEFLJL_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::KFJNIPEFLJL FDGBILOFGBP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KFJNIPEFLJL CCPFNEJPEPE)
	{
		return ((::KFJNIPEFLJL(*)(::FlatBuffers::ByteBuffer*, ::KFJNIPEFLJL))((::PBYTE)hIl2Cpp + KFJNIPEFLJL_FDGBILOFGBP_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::ACBNMMMKODB& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ACBNMMMKODB&))((::PBYTE)hIl2Cpp + KFJNIPEFLJL_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::KFJNIPEFLJL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KFJNIPEFLJL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KFJNIPEFLJL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
