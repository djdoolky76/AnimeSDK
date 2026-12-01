#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JBDKNCIBMFE.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HKAGDLOOLLF_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define HKAGDLOOLLF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HKAGDLOOLLF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x811A30)
#define HKAGDLOOLLF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HKAGDLOOLLF_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x811A80)
#define HKAGDLOOLLF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x811A70)
#define HKAGDLOOLLF_KDPBGFFLLNC_1_OFFSET UNITYSDK_OFFSET(0x16C2B330)
#define HKAGDLOOLLF_KDPBGFFLLNC_OFFSET UNITYSDK_OFFSET(0x16C2B2C0)
#define HKAGDLOOLLF___INIT_OFFSET UNITYSDK_OFFSET(0x811A10)

inline static constexpr unsigned int HKAGDLOOLLF_TypeDefinitionIndex = 14128;

struct alignas(8) HKAGDLOOLLF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HKAGDLOOLLF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HKAGDLOOLLF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::HKAGDLOOLLF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HKAGDLOOLLF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HKAGDLOOLLF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HKAGDLOOLLF_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JBDKNCIBMFE& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JBDKNCIBMFE&))((::PBYTE)hIl2Cpp + HKAGDLOOLLF_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::JBDKNCIBMFE& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JBDKNCIBMFE&, ::System::Int32&))((::PBYTE)hIl2Cpp + HKAGDLOOLLF_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::HKAGDLOOLLF KDPBGFFLLNC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HKAGDLOOLLF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HKAGDLOOLLF_KDPBGFFLLNC_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::HKAGDLOOLLF KDPBGFFLLNC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HKAGDLOOLLF CCPFNEJPEPE)
	{
		return ((::HKAGDLOOLLF(*)(::FlatBuffers::ByteBuffer*, ::HKAGDLOOLLF))((::PBYTE)hIl2Cpp + HKAGDLOOLLF_KDPBGFFLLNC_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HKAGDLOOLLF_ELHEGLOJKPK_OFFSET))(this);
	}
};
