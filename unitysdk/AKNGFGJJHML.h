#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MNOJFLIAPHE.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AKNGFGJJHML_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define AKNGFGJJHML_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define AKNGFGJJHML_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x86DB60)
#define AKNGFGJJHML_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AKNGFGJJHML_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x86DBA0)
#define AKNGFGJJHML_KHCPEEPOCOM_1_OFFSET UNITYSDK_OFFSET(0x193213A0)
#define AKNGFGJJHML_KHCPEEPOCOM_OFFSET UNITYSDK_OFFSET(0x19321330)
#define AKNGFGJJHML___INIT_OFFSET UNITYSDK_OFFSET(0x86DB40)

inline static constexpr unsigned int AKNGFGJJHML_TypeDefinitionIndex = 11751;

struct alignas(8) AKNGFGJJHML
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKNGFGJJHML_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AKNGFGJJHML___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::AKNGFGJJHML KHCPEEPOCOM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AKNGFGJJHML(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AKNGFGJJHML_KHCPEEPOCOM_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::AKNGFGJJHML FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AKNGFGJJHML(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AKNGFGJJHML_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKNGFGJJHML_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKNGFGJJHML_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::AKNGFGJJHML KHCPEEPOCOM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::AKNGFGJJHML CCPFNEJPEPE)
	{
		return ((::AKNGFGJJHML(*)(::FlatBuffers::ByteBuffer*, ::AKNGFGJJHML))((::PBYTE)hIl2Cpp + AKNGFGJJHML_KHCPEEPOCOM_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::MNOJFLIAPHE& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MNOJFLIAPHE&))((::PBYTE)hIl2Cpp + AKNGFGJJHML_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
