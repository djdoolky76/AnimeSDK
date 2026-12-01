#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/CFGIAPNNFNK.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EBFHBLCPBFM_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define EBFHBLCPBFM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define EBFHBLCPBFM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x80FA70)
#define EBFHBLCPBFM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EBFHBLCPBFM_HJNFBCABAOP_1_OFFSET UNITYSDK_OFFSET(0x16B3A460)
#define EBFHBLCPBFM_HJNFBCABAOP_OFFSET UNITYSDK_OFFSET(0x16B3A3C0)
#define EBFHBLCPBFM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x80FA60)
#define EBFHBLCPBFM___INIT_OFFSET UNITYSDK_OFFSET(0x80FA40)

inline static constexpr unsigned int EBFHBLCPBFM_TypeDefinitionIndex = 12863;

struct alignas(8) EBFHBLCPBFM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBFHBLCPBFM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EBFHBLCPBFM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBFHBLCPBFM_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::EBFHBLCPBFM HJNFBCABAOP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::EBFHBLCPBFM CCPFNEJPEPE)
	{
		return ((::EBFHBLCPBFM(*)(::FlatBuffers::ByteBuffer*, ::EBFHBLCPBFM))((::PBYTE)hIl2Cpp + EBFHBLCPBFM_HJNFBCABAOP_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::EBFHBLCPBFM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EBFHBLCPBFM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EBFHBLCPBFM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::EBFHBLCPBFM HJNFBCABAOP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EBFHBLCPBFM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EBFHBLCPBFM_HJNFBCABAOP_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::CFGIAPNNFNK& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CFGIAPNNFNK&))((::PBYTE)hIl2Cpp + EBFHBLCPBFM_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EBFHBLCPBFM_ELHEGLOJKPK_OFFSET))(this);
	}
};
