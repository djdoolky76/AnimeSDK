#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/BCOKJPDONDK.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DCIENEPCJJM_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DCIENEPCJJM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DCIENEPCJJM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D24B0)
#define DCIENEPCJJM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DCIENEPCJJM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D24A0)
#define DCIENEPCJJM_LOIALHCECCA_1_OFFSET UNITYSDK_OFFSET(0x15293650)
#define DCIENEPCJJM_LOIALHCECCA_OFFSET UNITYSDK_OFFSET(0x152934B0)
#define DCIENEPCJJM___INIT_OFFSET UNITYSDK_OFFSET(0x7D2480)

inline static constexpr unsigned int DCIENEPCJJM_TypeDefinitionIndex = 13798;

struct alignas(8) DCIENEPCJJM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCIENEPCJJM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DCIENEPCJJM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::DCIENEPCJJM LOIALHCECCA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DCIENEPCJJM CCPFNEJPEPE)
	{
		return ((::DCIENEPCJJM(*)(::FlatBuffers::ByteBuffer*, ::DCIENEPCJJM))((::PBYTE)hIl2Cpp + DCIENEPCJJM_LOIALHCECCA_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::BCOKJPDONDK& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BCOKJPDONDK&))((::PBYTE)hIl2Cpp + DCIENEPCJJM_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCIENEPCJJM_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::DCIENEPCJJM LOIALHCECCA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DCIENEPCJJM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DCIENEPCJJM_LOIALHCECCA_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::DCIENEPCJJM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DCIENEPCJJM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DCIENEPCJJM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DCIENEPCJJM_ELHEGLOJKPK_OFFSET))(this);
	}
};
