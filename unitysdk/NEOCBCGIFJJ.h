#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MPBMJFHELON.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NEOCBCGIFJJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NEOCBCGIFJJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NEOCBCGIFJJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8A41C0)
#define NEOCBCGIFJJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NEOCBCGIFJJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8A41B0)
#define NEOCBCGIFJJ_IIONDPCHKGE_1_OFFSET UNITYSDK_OFFSET(0x1DA0D4B0)
#define NEOCBCGIFJJ_IIONDPCHKGE_OFFSET UNITYSDK_OFFSET(0x1DA0D450)
#define NEOCBCGIFJJ___INIT_OFFSET UNITYSDK_OFFSET(0x8A4190)

inline static constexpr unsigned int NEOCBCGIFJJ_TypeDefinitionIndex = 13747;

struct alignas(8) NEOCBCGIFJJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEOCBCGIFJJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NEOCBCGIFJJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEOCBCGIFJJ_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NEOCBCGIFJJ_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::NEOCBCGIFJJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NEOCBCGIFJJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NEOCBCGIFJJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::NEOCBCGIFJJ IIONDPCHKGE(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NEOCBCGIFJJ CCPFNEJPEPE)
	{
		return ((::NEOCBCGIFJJ(*)(::FlatBuffers::ByteBuffer*, ::NEOCBCGIFJJ))((::PBYTE)hIl2Cpp + NEOCBCGIFJJ_IIONDPCHKGE_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::NEOCBCGIFJJ IIONDPCHKGE_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NEOCBCGIFJJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NEOCBCGIFJJ_IIONDPCHKGE_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::MPBMJFHELON& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MPBMJFHELON&))((::PBYTE)hIl2Cpp + NEOCBCGIFJJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
