#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GLBLPNANAHH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PEIMNJFKGPK_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define PEIMNJFKGPK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PEIMNJFKGPK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x844A60)
#define PEIMNJFKGPK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PEIMNJFKGPK_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x844AB0)
#define PEIMNJFKGPK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x844AA0)
#define PEIMNJFKGPK_NDAFCNKJJGC_1_OFFSET UNITYSDK_OFFSET(0x180A2150)
#define PEIMNJFKGPK_NDAFCNKJJGC_OFFSET UNITYSDK_OFFSET(0x180A1FB0)
#define PEIMNJFKGPK___INIT_OFFSET UNITYSDK_OFFSET(0x844A40)

inline static constexpr unsigned int PEIMNJFKGPK_TypeDefinitionIndex = 13632;

struct alignas(8) PEIMNJFKGPK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PEIMNJFKGPK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PEIMNJFKGPK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::PEIMNJFKGPK NDAFCNKJJGC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PEIMNJFKGPK CCPFNEJPEPE)
	{
		return ((::PEIMNJFKGPK(*)(::FlatBuffers::ByteBuffer*, ::PEIMNJFKGPK))((::PBYTE)hIl2Cpp + PEIMNJFKGPK_NDAFCNKJJGC_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PEIMNJFKGPK_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::PEIMNJFKGPK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PEIMNJFKGPK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PEIMNJFKGPK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GLBLPNANAHH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GLBLPNANAHH&))((::PBYTE)hIl2Cpp + PEIMNJFKGPK_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PEIMNJFKGPK_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::PEIMNJFKGPK NDAFCNKJJGC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PEIMNJFKGPK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PEIMNJFKGPK_NDAFCNKJJGC_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::GLBLPNANAHH& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GLBLPNANAHH&, ::System::Int32&))((::PBYTE)hIl2Cpp + PEIMNJFKGPK_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
