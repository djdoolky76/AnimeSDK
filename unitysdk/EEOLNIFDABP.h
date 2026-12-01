#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PJFEMGJMCID.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EEOLNIFDABP_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define EEOLNIFDABP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define EEOLNIFDABP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8256E0)
#define EEOLNIFDABP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EEOLNIFDABP_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8256C0)
#define EEOLNIFDABP_ICALEJDLJDA_1_OFFSET UNITYSDK_OFFSET(0x174EF160)
#define EEOLNIFDABP_ICALEJDLJDA_OFFSET UNITYSDK_OFFSET(0x174EF0F0)
#define EEOLNIFDABP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8256D0)
#define EEOLNIFDABP___INIT_OFFSET UNITYSDK_OFFSET(0x8256A0)

inline static constexpr unsigned int EEOLNIFDABP_TypeDefinitionIndex = 17056;

struct alignas(8) EEOLNIFDABP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EEOLNIFDABP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EEOLNIFDABP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::PJFEMGJMCID& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PJFEMGJMCID&, ::System::Int32&))((::PBYTE)hIl2Cpp + EEOLNIFDABP_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EEOLNIFDABP_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EEOLNIFDABP_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::EEOLNIFDABP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EEOLNIFDABP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EEOLNIFDABP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::EEOLNIFDABP ICALEJDLJDA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EEOLNIFDABP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EEOLNIFDABP_ICALEJDLJDA_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::PJFEMGJMCID& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PJFEMGJMCID&))((::PBYTE)hIl2Cpp + EEOLNIFDABP_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::EEOLNIFDABP ICALEJDLJDA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::EEOLNIFDABP CCPFNEJPEPE)
	{
		return ((::EEOLNIFDABP(*)(::FlatBuffers::ByteBuffer*, ::EEOLNIFDABP))((::PBYTE)hIl2Cpp + EEOLNIFDABP_ICALEJDLJDA_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
