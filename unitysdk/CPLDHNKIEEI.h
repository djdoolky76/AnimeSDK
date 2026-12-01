#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/IMAPBFNMEDN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CPLDHNKIEEI_ECKECMGNFEH_1_OFFSET UNITYSDK_OFFSET(0x152909B0)
#define CPLDHNKIEEI_ECKECMGNFEH_OFFSET UNITYSDK_OFFSET(0x152908B0)
#define CPLDHNKIEEI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define CPLDHNKIEEI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CPLDHNKIEEI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D22E0)
#define CPLDHNKIEEI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CPLDHNKIEEI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D22D0)
#define CPLDHNKIEEI___INIT_OFFSET UNITYSDK_OFFSET(0x7D22B0)

inline static constexpr unsigned int CPLDHNKIEEI_TypeDefinitionIndex = 17498;

struct alignas(8) CPLDHNKIEEI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CPLDHNKIEEI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CPLDHNKIEEI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::CPLDHNKIEEI ECKECMGNFEH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CPLDHNKIEEI CCPFNEJPEPE)
	{
		return ((::CPLDHNKIEEI(*)(::FlatBuffers::ByteBuffer*, ::CPLDHNKIEEI))((::PBYTE)hIl2Cpp + CPLDHNKIEEI_ECKECMGNFEH_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CPLDHNKIEEI_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CPLDHNKIEEI_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::CPLDHNKIEEI ECKECMGNFEH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CPLDHNKIEEI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CPLDHNKIEEI_ECKECMGNFEH_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::IMAPBFNMEDN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IMAPBFNMEDN&))((::PBYTE)hIl2Cpp + CPLDHNKIEEI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::CPLDHNKIEEI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CPLDHNKIEEI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CPLDHNKIEEI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
