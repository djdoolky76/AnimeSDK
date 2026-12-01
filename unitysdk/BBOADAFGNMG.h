#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FDPDKFFBHBK.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BBOADAFGNMG_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define BBOADAFGNMG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define BBOADAFGNMG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x84E520)
#define BBOADAFGNMG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BBOADAFGNMG_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x84E510)
#define BBOADAFGNMG_IBGPNLAFGKN_1_OFFSET UNITYSDK_OFFSET(0x185EF510)
#define BBOADAFGNMG_IBGPNLAFGKN_OFFSET UNITYSDK_OFFSET(0x185EF4A0)
#define BBOADAFGNMG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x84E560)
#define BBOADAFGNMG___INIT_OFFSET UNITYSDK_OFFSET(0x84E4F0)

inline static constexpr unsigned int BBOADAFGNMG_TypeDefinitionIndex = 13749;

struct alignas(8) BBOADAFGNMG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BBOADAFGNMG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BBOADAFGNMG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::FDPDKFFBHBK& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FDPDKFFBHBK&, ::System::Int32&))((::PBYTE)hIl2Cpp + BBOADAFGNMG_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::BBOADAFGNMG IBGPNLAFGKN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BBOADAFGNMG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BBOADAFGNMG_IBGPNLAFGKN_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::BBOADAFGNMG IBGPNLAFGKN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::BBOADAFGNMG CCPFNEJPEPE)
	{
		return ((::BBOADAFGNMG(*)(::FlatBuffers::ByteBuffer*, ::BBOADAFGNMG))((::PBYTE)hIl2Cpp + BBOADAFGNMG_IBGPNLAFGKN_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BBOADAFGNMG_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::FDPDKFFBHBK& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FDPDKFFBHBK&))((::PBYTE)hIl2Cpp + BBOADAFGNMG_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::BBOADAFGNMG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BBOADAFGNMG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BBOADAFGNMG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BBOADAFGNMG_IGEMJOIFLJN_OFFSET))(this);
	}
};
