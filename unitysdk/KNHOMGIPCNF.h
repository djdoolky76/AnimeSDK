#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PKHFACEOBDD.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KNHOMGIPCNF_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KNHOMGIPCNF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KNHOMGIPCNF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x853120)
#define KNHOMGIPCNF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KNHOMGIPCNF_HFOCMIOCJCJ_1_OFFSET UNITYSDK_OFFSET(0x1891D480)
#define KNHOMGIPCNF_HFOCMIOCJCJ_OFFSET UNITYSDK_OFFSET(0x1891D180)
#define KNHOMGIPCNF_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x853160)
#define KNHOMGIPCNF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x853170)
#define KNHOMGIPCNF___INIT_OFFSET UNITYSDK_OFFSET(0x853100)

inline static constexpr unsigned int KNHOMGIPCNF_TypeDefinitionIndex = 11443;

struct alignas(8) KNHOMGIPCNF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNHOMGIPCNF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KNHOMGIPCNF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::KNHOMGIPCNF HFOCMIOCJCJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KNHOMGIPCNF CCPFNEJPEPE)
	{
		return ((::KNHOMGIPCNF(*)(::FlatBuffers::ByteBuffer*, ::KNHOMGIPCNF))((::PBYTE)hIl2Cpp + KNHOMGIPCNF_HFOCMIOCJCJ_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::KNHOMGIPCNF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KNHOMGIPCNF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KNHOMGIPCNF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KNHOMGIPCNF_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::PKHFACEOBDD& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PKHFACEOBDD&, ::System::Int32&))((::PBYTE)hIl2Cpp + KNHOMGIPCNF_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::KNHOMGIPCNF HFOCMIOCJCJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KNHOMGIPCNF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KNHOMGIPCNF_HFOCMIOCJCJ_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::PKHFACEOBDD& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PKHFACEOBDD&))((::PBYTE)hIl2Cpp + KNHOMGIPCNF_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNHOMGIPCNF_IGEMJOIFLJN_OFFSET))(this);
	}
};
