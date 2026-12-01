#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HFKIGNHIDKE.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JNAMCPMGGKD_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define JNAMCPMGGKD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JNAMCPMGGKD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x82DB60)
#define JNAMCPMGGKD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JNAMCPMGGKD_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x82DB50)
#define JNAMCPMGGKD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x82DBA0)
#define JNAMCPMGGKD_KFNKINGIJBJ_1_OFFSET UNITYSDK_OFFSET(0x17827940)
#define JNAMCPMGGKD_KFNKINGIJBJ_OFFSET UNITYSDK_OFFSET(0x178278D0)
#define JNAMCPMGGKD___INIT_OFFSET UNITYSDK_OFFSET(0x82DB30)

inline static constexpr unsigned int JNAMCPMGGKD_TypeDefinitionIndex = 16109;

struct alignas(8) JNAMCPMGGKD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNAMCPMGGKD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JNAMCPMGGKD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::HFKIGNHIDKE& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HFKIGNHIDKE&, ::System::Int32&))((::PBYTE)hIl2Cpp + JNAMCPMGGKD_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::HFKIGNHIDKE& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HFKIGNHIDKE&))((::PBYTE)hIl2Cpp + JNAMCPMGGKD_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::JNAMCPMGGKD KFNKINGIJBJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JNAMCPMGGKD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JNAMCPMGGKD_KFNKINGIJBJ_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::JNAMCPMGGKD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JNAMCPMGGKD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JNAMCPMGGKD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JNAMCPMGGKD_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::JNAMCPMGGKD KFNKINGIJBJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JNAMCPMGGKD CCPFNEJPEPE)
	{
		return ((::JNAMCPMGGKD(*)(::FlatBuffers::ByteBuffer*, ::JNAMCPMGGKD))((::PBYTE)hIl2Cpp + JNAMCPMGGKD_KFNKINGIJBJ_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNAMCPMGGKD_IGEMJOIFLJN_OFFSET))(this);
	}
};
