#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JGGEIFGHPBC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MEBCBLJNFFJ_BAFPPONFJBG_1_OFFSET UNITYSDK_OFFSET(0x18D72AF0)
#define MEBCBLJNFFJ_BAFPPONFJBG_OFFSET UNITYSDK_OFFSET(0x18D72A90)
#define MEBCBLJNFFJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define MEBCBLJNFFJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MEBCBLJNFFJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x85E0F0)
#define MEBCBLJNFFJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MEBCBLJNFFJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x85E130)
#define MEBCBLJNFFJ___INIT_OFFSET UNITYSDK_OFFSET(0x85E0D0)

inline static constexpr unsigned int MEBCBLJNFFJ_TypeDefinitionIndex = 15962;

struct alignas(8) MEBCBLJNFFJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MEBCBLJNFFJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MEBCBLJNFFJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::MEBCBLJNFFJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MEBCBLJNFFJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MEBCBLJNFFJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MEBCBLJNFFJ_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::MEBCBLJNFFJ BAFPPONFJBG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MEBCBLJNFFJ CCPFNEJPEPE)
	{
		return ((::MEBCBLJNFFJ(*)(::FlatBuffers::ByteBuffer*, ::MEBCBLJNFFJ))((::PBYTE)hIl2Cpp + MEBCBLJNFFJ_BAFPPONFJBG_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::MEBCBLJNFFJ BAFPPONFJBG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MEBCBLJNFFJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MEBCBLJNFFJ_BAFPPONFJBG_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MEBCBLJNFFJ_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JGGEIFGHPBC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JGGEIFGHPBC&))((::PBYTE)hIl2Cpp + MEBCBLJNFFJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
