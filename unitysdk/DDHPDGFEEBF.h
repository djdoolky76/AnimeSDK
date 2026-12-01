#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NGKJDCFPHKD.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DDHPDGFEEBF_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DDHPDGFEEBF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DDHPDGFEEBF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x83E900)
#define DDHPDGFEEBF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DDHPDGFEEBF_HIGOGPOCMBE_1_OFFSET UNITYSDK_OFFSET(0x17F8C780)
#define DDHPDGFEEBF_HIGOGPOCMBE_OFFSET UNITYSDK_OFFSET(0x17F8C480)
#define DDHPDGFEEBF_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x83E950)
#define DDHPDGFEEBF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x83E940)
#define DDHPDGFEEBF___INIT_OFFSET UNITYSDK_OFFSET(0x83E8E0)

inline static constexpr unsigned int DDHPDGFEEBF_TypeDefinitionIndex = 11935;

struct alignas(8) DDHPDGFEEBF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDHPDGFEEBF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DDHPDGFEEBF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::DDHPDGFEEBF HIGOGPOCMBE(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DDHPDGFEEBF CCPFNEJPEPE)
	{
		return ((::DDHPDGFEEBF(*)(::FlatBuffers::ByteBuffer*, ::DDHPDGFEEBF))((::PBYTE)hIl2Cpp + DDHPDGFEEBF_HIGOGPOCMBE_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::DDHPDGFEEBF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DDHPDGFEEBF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DDHPDGFEEBF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDHPDGFEEBF_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::NGKJDCFPHKD& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NGKJDCFPHKD&, ::System::Int32&))((::PBYTE)hIl2Cpp + DDHPDGFEEBF_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DDHPDGFEEBF_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::DDHPDGFEEBF HIGOGPOCMBE_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DDHPDGFEEBF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DDHPDGFEEBF_HIGOGPOCMBE_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::NGKJDCFPHKD& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NGKJDCFPHKD&))((::PBYTE)hIl2Cpp + DDHPDGFEEBF_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
