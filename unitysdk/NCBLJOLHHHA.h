#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/BFJNDJBGANI.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NCBLJOLHHHA_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NCBLJOLHHHA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NCBLJOLHHHA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x9352E0)
#define NCBLJOLHHHA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NCBLJOLHHHA_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x935320)
#define NCBLJOLHHHA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x9352D0)
#define NCBLJOLHHHA_NLGDJFDPFLI_1_OFFSET UNITYSDK_OFFSET(0x1EB35FB0)
#define NCBLJOLHHHA_NLGDJFDPFLI_OFFSET UNITYSDK_OFFSET(0x1EB35CB0)
#define NCBLJOLHHHA___INIT_OFFSET UNITYSDK_OFFSET(0x9352B0)

inline static constexpr unsigned int NCBLJOLHHHA_TypeDefinitionIndex = 9614;

struct alignas(8) NCBLJOLHHHA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NCBLJOLHHHA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NCBLJOLHHHA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::NCBLJOLHHHA NLGDJFDPFLI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NCBLJOLHHHA CCPFNEJPEPE)
	{
		return ((::NCBLJOLHHHA(*)(::FlatBuffers::ByteBuffer*, ::NCBLJOLHHHA))((::PBYTE)hIl2Cpp + NCBLJOLHHHA_NLGDJFDPFLI_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NCBLJOLHHHA_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::NCBLJOLHHHA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NCBLJOLHHHA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NCBLJOLHHHA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::BFJNDJBGANI& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BFJNDJBGANI&, ::System::Int32&))((::PBYTE)hIl2Cpp + NCBLJOLHHHA_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::BFJNDJBGANI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BFJNDJBGANI&))((::PBYTE)hIl2Cpp + NCBLJOLHHHA_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::NCBLJOLHHHA NLGDJFDPFLI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NCBLJOLHHHA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NCBLJOLHHHA_NLGDJFDPFLI_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NCBLJOLHHHA_ELHEGLOJKPK_OFFSET))(this);
	}
};
