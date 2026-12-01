#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JIAMALHIKAH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FACPDPOKOEG_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define FACPDPOKOEG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FACPDPOKOEG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x807890)
#define FACPDPOKOEG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FACPDPOKOEG_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x807880)
#define FACPDPOKOEG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8078D0)
#define FACPDPOKOEG_MOEEILDHKCC_1_OFFSET UNITYSDK_OFFSET(0x168B5CF0)
#define FACPDPOKOEG_MOEEILDHKCC_OFFSET UNITYSDK_OFFSET(0x168B5BF0)
#define FACPDPOKOEG___INIT_OFFSET UNITYSDK_OFFSET(0x807860)

inline static constexpr unsigned int FACPDPOKOEG_TypeDefinitionIndex = 13946;

struct alignas(8) FACPDPOKOEG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FACPDPOKOEG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FACPDPOKOEG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::JIAMALHIKAH& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JIAMALHIKAH&, ::System::Int32&))((::PBYTE)hIl2Cpp + FACPDPOKOEG_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::FACPDPOKOEG MOEEILDHKCC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FACPDPOKOEG CCPFNEJPEPE)
	{
		return ((::FACPDPOKOEG(*)(::FlatBuffers::ByteBuffer*, ::FACPDPOKOEG))((::PBYTE)hIl2Cpp + FACPDPOKOEG_MOEEILDHKCC_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JIAMALHIKAH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JIAMALHIKAH&))((::PBYTE)hIl2Cpp + FACPDPOKOEG_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::FACPDPOKOEG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FACPDPOKOEG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FACPDPOKOEG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FACPDPOKOEG_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::FACPDPOKOEG MOEEILDHKCC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FACPDPOKOEG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FACPDPOKOEG_MOEEILDHKCC_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FACPDPOKOEG_ELHEGLOJKPK_OFFSET))(this);
	}
};
