#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GDPLLGDPADM.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MMHJCAGKFBJ_EEKDHPLDJMN_1_OFFSET UNITYSDK_OFFSET(0x17732BD0)
#define MMHJCAGKFBJ_EEKDHPLDJMN_OFFSET UNITYSDK_OFFSET(0x177188A0)
#define MMHJCAGKFBJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define MMHJCAGKFBJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MMHJCAGKFBJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x82ABC0)
#define MMHJCAGKFBJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MMHJCAGKFBJ_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x82ABA0)
#define MMHJCAGKFBJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x82ABB0)
#define MMHJCAGKFBJ___INIT_OFFSET UNITYSDK_OFFSET(0x82AB80)

inline static constexpr unsigned int MMHJCAGKFBJ_TypeDefinitionIndex = 16107;

struct alignas(8) MMHJCAGKFBJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MMHJCAGKFBJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MMHJCAGKFBJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::MMHJCAGKFBJ EEKDHPLDJMN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MMHJCAGKFBJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MMHJCAGKFBJ_EEKDHPLDJMN_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MMHJCAGKFBJ_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::GDPLLGDPADM& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GDPLLGDPADM&, ::System::Int32&))((::PBYTE)hIl2Cpp + MMHJCAGKFBJ_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MMHJCAGKFBJ_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::MMHJCAGKFBJ EEKDHPLDJMN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MMHJCAGKFBJ CCPFNEJPEPE)
	{
		return ((::MMHJCAGKFBJ(*)(::FlatBuffers::ByteBuffer*, ::MMHJCAGKFBJ))((::PBYTE)hIl2Cpp + MMHJCAGKFBJ_EEKDHPLDJMN_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GDPLLGDPADM& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GDPLLGDPADM&))((::PBYTE)hIl2Cpp + MMHJCAGKFBJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::MMHJCAGKFBJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MMHJCAGKFBJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MMHJCAGKFBJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
