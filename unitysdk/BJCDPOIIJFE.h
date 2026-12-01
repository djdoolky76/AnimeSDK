#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FHNOGCFAIHE.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BJCDPOIIJFE_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define BJCDPOIIJFE_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define BJCDPOIIJFE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x834A10)
#define BJCDPOIIJFE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BJCDPOIIJFE_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x834A50)
#define BJCDPOIIJFE_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x834A60)
#define BJCDPOIIJFE_KCDHJANJAKA_1_OFFSET UNITYSDK_OFFSET(0x17AD4DB0)
#define BJCDPOIIJFE_KCDHJANJAKA_OFFSET UNITYSDK_OFFSET(0x17AD4D40)
#define BJCDPOIIJFE___INIT_OFFSET UNITYSDK_OFFSET(0x8349F0)

inline static constexpr unsigned int BJCDPOIIJFE_TypeDefinitionIndex = 11016;

struct alignas(8) BJCDPOIIJFE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BJCDPOIIJFE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BJCDPOIIJFE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::BJCDPOIIJFE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BJCDPOIIJFE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BJCDPOIIJFE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::FHNOGCFAIHE& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FHNOGCFAIHE&, ::System::Int32&))((::PBYTE)hIl2Cpp + BJCDPOIIJFE_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::BJCDPOIIJFE KCDHJANJAKA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BJCDPOIIJFE(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BJCDPOIIJFE_KCDHJANJAKA_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BJCDPOIIJFE_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BJCDPOIIJFE_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::FHNOGCFAIHE& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FHNOGCFAIHE&))((::PBYTE)hIl2Cpp + BJCDPOIIJFE_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::BJCDPOIIJFE KCDHJANJAKA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::BJCDPOIIJFE CCPFNEJPEPE)
	{
		return ((::BJCDPOIIJFE(*)(::FlatBuffers::ByteBuffer*, ::BJCDPOIIJFE))((::PBYTE)hIl2Cpp + BJCDPOIIJFE_KCDHJANJAKA_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
