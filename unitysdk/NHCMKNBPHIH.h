#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NECFHEOEIHM.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NHCMKNBPHIH_AEBIJENIFKE_1_OFFSET UNITYSDK_OFFSET(0x1AB7ACF0)
#define NHCMKNBPHIH_AEBIJENIFKE_OFFSET UNITYSDK_OFFSET(0x1AB7AC50)
#define NHCMKNBPHIH_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NHCMKNBPHIH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NHCMKNBPHIH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x87EAF0)
#define NHCMKNBPHIH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NHCMKNBPHIH_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x87EB30)
#define NHCMKNBPHIH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x87EB40)
#define NHCMKNBPHIH___INIT_OFFSET UNITYSDK_OFFSET(0x87EAD0)

inline static constexpr unsigned int NHCMKNBPHIH_TypeDefinitionIndex = 9533;

struct alignas(8) NHCMKNBPHIH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NHCMKNBPHIH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NHCMKNBPHIH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NHCMKNBPHIH_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::NECFHEOEIHM& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NECFHEOEIHM&))((::PBYTE)hIl2Cpp + NHCMKNBPHIH_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::NHCMKNBPHIH AEBIJENIFKE(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NHCMKNBPHIH CCPFNEJPEPE)
	{
		return ((::NHCMKNBPHIH(*)(::FlatBuffers::ByteBuffer*, ::NHCMKNBPHIH))((::PBYTE)hIl2Cpp + NHCMKNBPHIH_AEBIJENIFKE_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::NHCMKNBPHIH AEBIJENIFKE_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NHCMKNBPHIH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NHCMKNBPHIH_AEBIJENIFKE_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::NHCMKNBPHIH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NHCMKNBPHIH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NHCMKNBPHIH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::NECFHEOEIHM& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NECFHEOEIHM&, ::System::Int32&))((::PBYTE)hIl2Cpp + NHCMKNBPHIH_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NHCMKNBPHIH_IGEMJOIFLJN_OFFSET))(this);
	}
};
