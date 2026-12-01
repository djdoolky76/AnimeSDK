#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EBHPDIOOKPL.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CMFPKFGCIFN_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define CMFPKFGCIFN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CMFPKFGCIFN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x814F70)
#define CMFPKFGCIFN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CMFPKFGCIFN_HEOALGMFDDL_1_OFFSET UNITYSDK_OFFSET(0x16CF2980)
#define CMFPKFGCIFN_HEOALGMFDDL_OFFSET UNITYSDK_OFFSET(0x16CF2910)
#define CMFPKFGCIFN_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x814F60)
#define CMFPKFGCIFN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x814F50)
#define CMFPKFGCIFN___INIT_OFFSET UNITYSDK_OFFSET(0x814F30)

inline static constexpr unsigned int CMFPKFGCIFN_TypeDefinitionIndex = 16110;

struct alignas(8) CMFPKFGCIFN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CMFPKFGCIFN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CMFPKFGCIFN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::CMFPKFGCIFN HEOALGMFDDL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CMFPKFGCIFN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CMFPKFGCIFN_HEOALGMFDDL_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CMFPKFGCIFN_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::EBHPDIOOKPL& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EBHPDIOOKPL&))((::PBYTE)hIl2Cpp + CMFPKFGCIFN_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CMFPKFGCIFN_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::CMFPKFGCIFN HEOALGMFDDL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CMFPKFGCIFN CCPFNEJPEPE)
	{
		return ((::CMFPKFGCIFN(*)(::FlatBuffers::ByteBuffer*, ::CMFPKFGCIFN))((::PBYTE)hIl2Cpp + CMFPKFGCIFN_HEOALGMFDDL_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::EBHPDIOOKPL& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EBHPDIOOKPL&, ::System::Int32&))((::PBYTE)hIl2Cpp + CMFPKFGCIFN_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::CMFPKFGCIFN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CMFPKFGCIFN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CMFPKFGCIFN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
