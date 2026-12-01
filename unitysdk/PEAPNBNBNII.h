#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/CHOMCGBGLMI.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PEAPNBNBNII_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define PEAPNBNBNII_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PEAPNBNBNII_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x887B60)
#define PEAPNBNBNII_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PEAPNBNBNII_HLHKHANANOE_1_OFFSET UNITYSDK_OFFSET(0x1BBA0170)
#define PEAPNBNBNII_HLHKHANANOE_OFFSET UNITYSDK_OFFSET(0x1BB9FFB0)
#define PEAPNBNBNII_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x887BB0)
#define PEAPNBNBNII_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x887BA0)
#define PEAPNBNBNII___INIT_OFFSET UNITYSDK_OFFSET(0x887B40)

inline static constexpr unsigned int PEAPNBNBNII_TypeDefinitionIndex = 16140;

struct alignas(8) PEAPNBNBNII
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PEAPNBNBNII_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PEAPNBNBNII___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::PEAPNBNBNII FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PEAPNBNBNII(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PEAPNBNBNII_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PEAPNBNBNII_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::CHOMCGBGLMI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CHOMCGBGLMI&))((::PBYTE)hIl2Cpp + PEAPNBNBNII_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PEAPNBNBNII_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::PEAPNBNBNII HLHKHANANOE(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PEAPNBNBNII CCPFNEJPEPE)
	{
		return ((::PEAPNBNBNII(*)(::FlatBuffers::ByteBuffer*, ::PEAPNBNBNII))((::PBYTE)hIl2Cpp + PEAPNBNBNII_HLHKHANANOE_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::CHOMCGBGLMI& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CHOMCGBGLMI&, ::System::Int32&))((::PBYTE)hIl2Cpp + PEAPNBNBNII_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::PEAPNBNBNII HLHKHANANOE_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PEAPNBNBNII(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PEAPNBNBNII_HLHKHANANOE_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
