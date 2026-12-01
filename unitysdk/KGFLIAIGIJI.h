#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/CKJMHGFLNIM.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KGFLIAIGIJI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KGFLIAIGIJI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KGFLIAIGIJI_FAMPBFPBMLF_1_OFFSET UNITYSDK_OFFSET(0x17717AD0)
#define KGFLIAIGIJI_FAMPBFPBMLF_OFFSET UNITYSDK_OFFSET(0x17717A60)
#define KGFLIAIGIJI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x829F60)
#define KGFLIAIGIJI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KGFLIAIGIJI_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x829F50)
#define KGFLIAIGIJI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x829F40)
#define KGFLIAIGIJI___INIT_OFFSET UNITYSDK_OFFSET(0x829F20)

inline static constexpr unsigned int KGFLIAIGIJI_TypeDefinitionIndex = 10969;

struct alignas(8) KGFLIAIGIJI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KGFLIAIGIJI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KGFLIAIGIJI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::KGFLIAIGIJI FAMPBFPBMLF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KGFLIAIGIJI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KGFLIAIGIJI_FAMPBFPBMLF_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KGFLIAIGIJI_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::KGFLIAIGIJI FAMPBFPBMLF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KGFLIAIGIJI CCPFNEJPEPE)
	{
		return ((::KGFLIAIGIJI(*)(::FlatBuffers::ByteBuffer*, ::KGFLIAIGIJI))((::PBYTE)hIl2Cpp + KGFLIAIGIJI_FAMPBFPBMLF_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KGFLIAIGIJI_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::CKJMHGFLNIM& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CKJMHGFLNIM&, ::System::Int32&))((::PBYTE)hIl2Cpp + KGFLIAIGIJI_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::CKJMHGFLNIM& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CKJMHGFLNIM&))((::PBYTE)hIl2Cpp + KGFLIAIGIJI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::KGFLIAIGIJI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KGFLIAIGIJI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KGFLIAIGIJI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
