#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DLFFONFFDNC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OFLALCHAKCF_BCHNHKFDEFC_1_OFFSET UNITYSDK_OFFSET(0x1AB8BE80)
#define OFLALCHAKCF_BCHNHKFDEFC_OFFSET UNITYSDK_OFFSET(0x1AB8BE20)
#define OFLALCHAKCF_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define OFLALCHAKCF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OFLALCHAKCF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x87F210)
#define OFLALCHAKCF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OFLALCHAKCF_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x87F250)
#define OFLALCHAKCF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x87F260)
#define OFLALCHAKCF___INIT_OFFSET UNITYSDK_OFFSET(0x87F1F0)

inline static constexpr unsigned int OFLALCHAKCF_TypeDefinitionIndex = 9660;

struct alignas(8) OFLALCHAKCF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OFLALCHAKCF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OFLALCHAKCF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OFLALCHAKCF_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::OFLALCHAKCF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OFLALCHAKCF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OFLALCHAKCF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DLFFONFFDNC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DLFFONFFDNC&))((::PBYTE)hIl2Cpp + OFLALCHAKCF_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::DLFFONFFDNC& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DLFFONFFDNC&, ::System::Int32&))((::PBYTE)hIl2Cpp + OFLALCHAKCF_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OFLALCHAKCF_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::OFLALCHAKCF BCHNHKFDEFC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OFLALCHAKCF CCPFNEJPEPE)
	{
		return ((::OFLALCHAKCF(*)(::FlatBuffers::ByteBuffer*, ::OFLALCHAKCF))((::PBYTE)hIl2Cpp + OFLALCHAKCF_BCHNHKFDEFC_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::OFLALCHAKCF BCHNHKFDEFC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OFLALCHAKCF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OFLALCHAKCF_BCHNHKFDEFC_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
