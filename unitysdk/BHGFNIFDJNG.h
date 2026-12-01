#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FNLKODDCLNH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BHGFNIFDJNG_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define BHGFNIFDJNG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define BHGFNIFDJNG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x814360)
#define BHGFNIFDJNG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BHGFNIFDJNG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8143A0)
#define BHGFNIFDJNG_LPKHFLGGJIN_1_OFFSET UNITYSDK_OFFSET(0x16CE1D70)
#define BHGFNIFDJNG_LPKHFLGGJIN_OFFSET UNITYSDK_OFFSET(0x16CE1D00)
#define BHGFNIFDJNG___INIT_OFFSET UNITYSDK_OFFSET(0x814340)

inline static constexpr unsigned int BHGFNIFDJNG_TypeDefinitionIndex = 14818;

struct alignas(8) BHGFNIFDJNG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BHGFNIFDJNG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BHGFNIFDJNG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BHGFNIFDJNG_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::BHGFNIFDJNG LPKHFLGGJIN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BHGFNIFDJNG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BHGFNIFDJNG_LPKHFLGGJIN_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::BHGFNIFDJNG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BHGFNIFDJNG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BHGFNIFDJNG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::FNLKODDCLNH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FNLKODDCLNH&))((::PBYTE)hIl2Cpp + BHGFNIFDJNG_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BHGFNIFDJNG_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::BHGFNIFDJNG LPKHFLGGJIN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::BHGFNIFDJNG CCPFNEJPEPE)
	{
		return ((::BHGFNIFDJNG(*)(::FlatBuffers::ByteBuffer*, ::BHGFNIFDJNG))((::PBYTE)hIl2Cpp + BHGFNIFDJNG_LPKHFLGGJIN_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
