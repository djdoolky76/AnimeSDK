#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LMHMEFELHEA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ENMHLMBANDJ_AKFDKDEGNNI_1_OFFSET UNITYSDK_OFFSET(0x190CDF10)
#define ENMHLMBANDJ_AKFDKDEGNNI_OFFSET UNITYSDK_OFFSET(0x190CDEA0)
#define ENMHLMBANDJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define ENMHLMBANDJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ENMHLMBANDJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x86C200)
#define ENMHLMBANDJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ENMHLMBANDJ_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x86C240)
#define ENMHLMBANDJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x86C250)
#define ENMHLMBANDJ___INIT_OFFSET UNITYSDK_OFFSET(0x86C1E0)

inline static constexpr unsigned int ENMHLMBANDJ_TypeDefinitionIndex = 14467;

struct alignas(8) ENMHLMBANDJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENMHLMBANDJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ENMHLMBANDJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::ENMHLMBANDJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ENMHLMBANDJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ENMHLMBANDJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::LMHMEFELHEA& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LMHMEFELHEA&, ::System::Int32&))((::PBYTE)hIl2Cpp + ENMHLMBANDJ_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENMHLMBANDJ_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::LMHMEFELHEA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LMHMEFELHEA&))((::PBYTE)hIl2Cpp + ENMHLMBANDJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::ENMHLMBANDJ AKFDKDEGNNI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ENMHLMBANDJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ENMHLMBANDJ_AKFDKDEGNNI_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::ENMHLMBANDJ AKFDKDEGNNI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ENMHLMBANDJ CCPFNEJPEPE)
	{
		return ((::ENMHLMBANDJ(*)(::FlatBuffers::ByteBuffer*, ::ENMHLMBANDJ))((::PBYTE)hIl2Cpp + ENMHLMBANDJ_AKFDKDEGNNI_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ENMHLMBANDJ_ELHEGLOJKPK_OFFSET))(this);
	}
};
