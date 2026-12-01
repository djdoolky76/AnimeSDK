#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PBIHCJNHCOP.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AKMLBCDJLJJ_BIJBCALLHPM_1_OFFSET UNITYSDK_OFFSET(0x185E8010)
#define AKMLBCDJLJJ_BIJBCALLHPM_OFFSET UNITYSDK_OFFSET(0x185E7D70)
#define AKMLBCDJLJJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define AKMLBCDJLJJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define AKMLBCDJLJJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x84E120)
#define AKMLBCDJLJJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AKMLBCDJLJJ_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x84E160)
#define AKMLBCDJLJJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x84E170)
#define AKMLBCDJLJJ___INIT_OFFSET UNITYSDK_OFFSET(0x84E100)

inline static constexpr unsigned int AKMLBCDJLJJ_TypeDefinitionIndex = 16621;

struct alignas(8) AKMLBCDJLJJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKMLBCDJLJJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AKMLBCDJLJJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::AKMLBCDJLJJ BIJBCALLHPM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::AKMLBCDJLJJ CCPFNEJPEPE)
	{
		return ((::AKMLBCDJLJJ(*)(::FlatBuffers::ByteBuffer*, ::AKMLBCDJLJJ))((::PBYTE)hIl2Cpp + AKMLBCDJLJJ_BIJBCALLHPM_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::PBIHCJNHCOP& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PBIHCJNHCOP&))((::PBYTE)hIl2Cpp + AKMLBCDJLJJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::AKMLBCDJLJJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AKMLBCDJLJJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AKMLBCDJLJJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::PBIHCJNHCOP& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PBIHCJNHCOP&, ::System::Int32&))((::PBYTE)hIl2Cpp + AKMLBCDJLJJ_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::AKMLBCDJLJJ BIJBCALLHPM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AKMLBCDJLJJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AKMLBCDJLJJ_BIJBCALLHPM_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKMLBCDJLJJ_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKMLBCDJLJJ_IGEMJOIFLJN_OFFSET))(this);
	}
};
