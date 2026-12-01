#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HGBGJCNKIOG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IDFLIAFCNBL_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define IDFLIAFCNBL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define IDFLIAFCNBL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x892950)
#define IDFLIAFCNBL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IDFLIAFCNBL_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x892990)
#define IDFLIAFCNBL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8929A0)
#define IDFLIAFCNBL_LKLFCAABMEL_1_OFFSET UNITYSDK_OFFSET(0x1CB94AF0)
#define IDFLIAFCNBL_LKLFCAABMEL_OFFSET UNITYSDK_OFFSET(0x1CB94A80)
#define IDFLIAFCNBL___INIT_OFFSET UNITYSDK_OFFSET(0x892930)

inline static constexpr unsigned int IDFLIAFCNBL_TypeDefinitionIndex = 12771;

struct alignas(8) IDFLIAFCNBL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDFLIAFCNBL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IDFLIAFCNBL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IDFLIAFCNBL_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::HGBGJCNKIOG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HGBGJCNKIOG&))((::PBYTE)hIl2Cpp + IDFLIAFCNBL_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::IDFLIAFCNBL LKLFCAABMEL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IDFLIAFCNBL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IDFLIAFCNBL_LKLFCAABMEL_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::IDFLIAFCNBL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IDFLIAFCNBL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IDFLIAFCNBL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::IDFLIAFCNBL LKLFCAABMEL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::IDFLIAFCNBL CCPFNEJPEPE)
	{
		return ((::IDFLIAFCNBL(*)(::FlatBuffers::ByteBuffer*, ::IDFLIAFCNBL))((::PBYTE)hIl2Cpp + IDFLIAFCNBL_LKLFCAABMEL_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::HGBGJCNKIOG& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HGBGJCNKIOG&, ::System::Int32&))((::PBYTE)hIl2Cpp + IDFLIAFCNBL_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDFLIAFCNBL_IGEMJOIFLJN_OFFSET))(this);
	}
};
