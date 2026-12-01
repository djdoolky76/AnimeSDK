#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KBKNGDHECOD.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BIODAFGNOBM_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define BIODAFGNOBM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define BIODAFGNOBM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x895E60)
#define BIODAFGNOBM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BIODAFGNOBM_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x895E50)
#define BIODAFGNOBM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x895E40)
#define BIODAFGNOBM_JDLAJBCBHIH_1_OFFSET UNITYSDK_OFFSET(0x1CF7F0D0)
#define BIODAFGNOBM_JDLAJBCBHIH_OFFSET UNITYSDK_OFFSET(0x1CF7EDD0)
#define BIODAFGNOBM___INIT_OFFSET UNITYSDK_OFFSET(0x895E20)

inline static constexpr unsigned int BIODAFGNOBM_TypeDefinitionIndex = 12481;

struct alignas(8) BIODAFGNOBM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BIODAFGNOBM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BIODAFGNOBM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::BIODAFGNOBM JDLAJBCBHIH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::BIODAFGNOBM CCPFNEJPEPE)
	{
		return ((::BIODAFGNOBM(*)(::FlatBuffers::ByteBuffer*, ::BIODAFGNOBM))((::PBYTE)hIl2Cpp + BIODAFGNOBM_JDLAJBCBHIH_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BIODAFGNOBM_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BIODAFGNOBM_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KBKNGDHECOD& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KBKNGDHECOD&))((::PBYTE)hIl2Cpp + BIODAFGNOBM_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::KBKNGDHECOD& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KBKNGDHECOD&, ::System::Int32&))((::PBYTE)hIl2Cpp + BIODAFGNOBM_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::BIODAFGNOBM JDLAJBCBHIH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BIODAFGNOBM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BIODAFGNOBM_JDLAJBCBHIH_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::BIODAFGNOBM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BIODAFGNOBM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BIODAFGNOBM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
