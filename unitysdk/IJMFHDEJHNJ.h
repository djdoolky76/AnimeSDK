#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DJHMAPJOENG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IJMFHDEJHNJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define IJMFHDEJHNJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define IJMFHDEJHNJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x85CD00)
#define IJMFHDEJHNJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IJMFHDEJHNJ_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x85CCE0)
#define IJMFHDEJHNJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x85CCF0)
#define IJMFHDEJHNJ_MLNMMOPEIBH_1_OFFSET UNITYSDK_OFFSET(0x18D469E0)
#define IJMFHDEJHNJ_MLNMMOPEIBH_OFFSET UNITYSDK_OFFSET(0x18D46970)
#define IJMFHDEJHNJ___INIT_OFFSET UNITYSDK_OFFSET(0x85CCC0)

inline static constexpr unsigned int IJMFHDEJHNJ_TypeDefinitionIndex = 11757;

struct alignas(8) IJMFHDEJHNJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IJMFHDEJHNJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IJMFHDEJHNJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DJHMAPJOENG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DJHMAPJOENG&))((::PBYTE)hIl2Cpp + IJMFHDEJHNJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::IJMFHDEJHNJ MLNMMOPEIBH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IJMFHDEJHNJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IJMFHDEJHNJ_MLNMMOPEIBH_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IJMFHDEJHNJ_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::DJHMAPJOENG& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DJHMAPJOENG&, ::System::Int32&))((::PBYTE)hIl2Cpp + IJMFHDEJHNJ_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::IJMFHDEJHNJ MLNMMOPEIBH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::IJMFHDEJHNJ CCPFNEJPEPE)
	{
		return ((::IJMFHDEJHNJ(*)(::FlatBuffers::ByteBuffer*, ::IJMFHDEJHNJ))((::PBYTE)hIl2Cpp + IJMFHDEJHNJ_MLNMMOPEIBH_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IJMFHDEJHNJ_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::IJMFHDEJHNJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IJMFHDEJHNJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IJMFHDEJHNJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
