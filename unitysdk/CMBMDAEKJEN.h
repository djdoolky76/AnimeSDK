#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JMGNHGEAFAI.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CMBMDAEKJEN_AONKEHMLLAB_1_OFFSET UNITYSDK_OFFSET(0x1797B790)
#define CMBMDAEKJEN_AONKEHMLLAB_OFFSET UNITYSDK_OFFSET(0x1797B490)
#define CMBMDAEKJEN_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define CMBMDAEKJEN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CMBMDAEKJEN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8315A0)
#define CMBMDAEKJEN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CMBMDAEKJEN_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x831590)
#define CMBMDAEKJEN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8315E0)
#define CMBMDAEKJEN___INIT_OFFSET UNITYSDK_OFFSET(0x831570)

inline static constexpr unsigned int CMBMDAEKJEN_TypeDefinitionIndex = 12698;

struct alignas(8) CMBMDAEKJEN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CMBMDAEKJEN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CMBMDAEKJEN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::CMBMDAEKJEN AONKEHMLLAB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CMBMDAEKJEN CCPFNEJPEPE)
	{
		return ((::CMBMDAEKJEN(*)(::FlatBuffers::ByteBuffer*, ::CMBMDAEKJEN))((::PBYTE)hIl2Cpp + CMBMDAEKJEN_AONKEHMLLAB_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CMBMDAEKJEN_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::JMGNHGEAFAI& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JMGNHGEAFAI&, ::System::Int32&))((::PBYTE)hIl2Cpp + CMBMDAEKJEN_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JMGNHGEAFAI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JMGNHGEAFAI&))((::PBYTE)hIl2Cpp + CMBMDAEKJEN_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::CMBMDAEKJEN AONKEHMLLAB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CMBMDAEKJEN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CMBMDAEKJEN_AONKEHMLLAB_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::CMBMDAEKJEN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CMBMDAEKJEN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CMBMDAEKJEN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CMBMDAEKJEN_IGEMJOIFLJN_OFFSET))(this);
	}
};
