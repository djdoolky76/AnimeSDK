#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/BBPBJCOCIHH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GBMCLOBGBCH_EBHNKLAPCFA_1_OFFSET UNITYSDK_OFFSET(0x168C61B0)
#define GBMCLOBGBCH_EBHNKLAPCFA_OFFSET UNITYSDK_OFFSET(0x168C5F50)
#define GBMCLOBGBCH_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GBMCLOBGBCH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GBMCLOBGBCH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x807E90)
#define GBMCLOBGBCH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GBMCLOBGBCH_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x807ED0)
#define GBMCLOBGBCH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x807EE0)
#define GBMCLOBGBCH___INIT_OFFSET UNITYSDK_OFFSET(0x807E70)

inline static constexpr unsigned int GBMCLOBGBCH_TypeDefinitionIndex = 17149;

struct alignas(8) GBMCLOBGBCH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBMCLOBGBCH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GBMCLOBGBCH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::GBMCLOBGBCH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GBMCLOBGBCH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GBMCLOBGBCH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::GBMCLOBGBCH EBHNKLAPCFA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GBMCLOBGBCH CCPFNEJPEPE)
	{
		return ((::GBMCLOBGBCH(*)(::FlatBuffers::ByteBuffer*, ::GBMCLOBGBCH))((::PBYTE)hIl2Cpp + GBMCLOBGBCH_EBHNKLAPCFA_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::BBPBJCOCIHH& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BBPBJCOCIHH&, ::System::Int32&))((::PBYTE)hIl2Cpp + GBMCLOBGBCH_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::GBMCLOBGBCH EBHNKLAPCFA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GBMCLOBGBCH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GBMCLOBGBCH_EBHNKLAPCFA_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GBMCLOBGBCH_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::BBPBJCOCIHH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BBPBJCOCIHH&))((::PBYTE)hIl2Cpp + GBMCLOBGBCH_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBMCLOBGBCH_IGEMJOIFLJN_OFFSET))(this);
	}
};
