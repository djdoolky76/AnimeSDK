#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MNAAFNBJADJ.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HHFJNMPNHCH_BNJMHMLLLLA_1_OFFSET UNITYSDK_OFFSET(0x14950C30)
#define HHFJNMPNHCH_BNJMHMLLLLA_OFFSET UNITYSDK_OFFSET(0x14950A30)
#define HHFJNMPNHCH_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define HHFJNMPNHCH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HHFJNMPNHCH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7B6780)
#define HHFJNMPNHCH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HHFJNMPNHCH_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7B67C0)
#define HHFJNMPNHCH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7B67D0)
#define HHFJNMPNHCH___INIT_OFFSET UNITYSDK_OFFSET(0x7B6760)

inline static constexpr unsigned int HHFJNMPNHCH_TypeDefinitionIndex = 16060;

struct alignas(8) HHFJNMPNHCH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HHFJNMPNHCH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HHFJNMPNHCH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::MNAAFNBJADJ& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MNAAFNBJADJ&))((::PBYTE)hIl2Cpp + HHFJNMPNHCH_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::HHFJNMPNHCH BNJMHMLLLLA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HHFJNMPNHCH CCPFNEJPEPE)
	{
		return ((::HHFJNMPNHCH(*)(::FlatBuffers::ByteBuffer*, ::HHFJNMPNHCH))((::PBYTE)hIl2Cpp + HHFJNMPNHCH_BNJMHMLLLLA_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::HHFJNMPNHCH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HHFJNMPNHCH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HHFJNMPNHCH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::MNAAFNBJADJ& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MNAAFNBJADJ&, ::System::Int32&))((::PBYTE)hIl2Cpp + HHFJNMPNHCH_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::HHFJNMPNHCH BNJMHMLLLLA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HHFJNMPNHCH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HHFJNMPNHCH_BNJMHMLLLLA_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HHFJNMPNHCH_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HHFJNMPNHCH_ELHEGLOJKPK_OFFSET))(this);
	}
};
