#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DJNICCBHJJG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ANEGICAHJOA_BILAINBOEPD_1_OFFSET UNITYSDK_OFFSET(0x17ACF550)
#define ANEGICAHJOA_BILAINBOEPD_OFFSET UNITYSDK_OFFSET(0x17ACF4E0)
#define ANEGICAHJOA_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define ANEGICAHJOA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ANEGICAHJOA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x834660)
#define ANEGICAHJOA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ANEGICAHJOA_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x834650)
#define ANEGICAHJOA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8346A0)
#define ANEGICAHJOA___INIT_OFFSET UNITYSDK_OFFSET(0x834630)

inline static constexpr unsigned int ANEGICAHJOA_TypeDefinitionIndex = 14058;

struct alignas(8) ANEGICAHJOA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANEGICAHJOA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ANEGICAHJOA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DJNICCBHJJG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DJNICCBHJJG&))((::PBYTE)hIl2Cpp + ANEGICAHJOA_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::DJNICCBHJJG& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DJNICCBHJJG&, ::System::Int32&))((::PBYTE)hIl2Cpp + ANEGICAHJOA_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ANEGICAHJOA_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::ANEGICAHJOA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ANEGICAHJOA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ANEGICAHJOA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::ANEGICAHJOA BILAINBOEPD(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ANEGICAHJOA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ANEGICAHJOA_BILAINBOEPD_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::ANEGICAHJOA BILAINBOEPD_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ANEGICAHJOA CCPFNEJPEPE)
	{
		return ((::ANEGICAHJOA(*)(::FlatBuffers::ByteBuffer*, ::ANEGICAHJOA))((::PBYTE)hIl2Cpp + ANEGICAHJOA_BILAINBOEPD_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANEGICAHJOA_IGEMJOIFLJN_OFFSET))(this);
	}
};
