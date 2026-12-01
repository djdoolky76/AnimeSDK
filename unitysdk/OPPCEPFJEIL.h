#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NJGGDIIFLIA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OPPCEPFJEIL_EKCBCJGHGBC_1_OFFSET UNITYSDK_OFFSET(0x1D916BE0)
#define OPPCEPFJEIL_EKCBCJGHGBC_OFFSET UNITYSDK_OFFSET(0x1D916AE0)
#define OPPCEPFJEIL_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define OPPCEPFJEIL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OPPCEPFJEIL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8A3050)
#define OPPCEPFJEIL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OPPCEPFJEIL_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8A3040)
#define OPPCEPFJEIL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8A3030)
#define OPPCEPFJEIL___INIT_OFFSET UNITYSDK_OFFSET(0x8A3010)

inline static constexpr unsigned int OPPCEPFJEIL_TypeDefinitionIndex = 13924;

struct alignas(8) OPPCEPFJEIL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OPPCEPFJEIL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OPPCEPFJEIL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::OPPCEPFJEIL EKCBCJGHGBC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OPPCEPFJEIL CCPFNEJPEPE)
	{
		return ((::OPPCEPFJEIL(*)(::FlatBuffers::ByteBuffer*, ::OPPCEPFJEIL))((::PBYTE)hIl2Cpp + OPPCEPFJEIL_EKCBCJGHGBC_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OPPCEPFJEIL_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::OPPCEPFJEIL EKCBCJGHGBC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OPPCEPFJEIL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OPPCEPFJEIL_EKCBCJGHGBC_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::NJGGDIIFLIA& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NJGGDIIFLIA&, ::System::Int32&))((::PBYTE)hIl2Cpp + OPPCEPFJEIL_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::OPPCEPFJEIL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OPPCEPFJEIL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OPPCEPFJEIL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OPPCEPFJEIL_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::NJGGDIIFLIA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NJGGDIIFLIA&))((::PBYTE)hIl2Cpp + OPPCEPFJEIL_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
