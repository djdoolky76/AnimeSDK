#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/CHBKIIMEGBM.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CBKKIOAKOFC_AFBJPAIMHKC_1_OFFSET UNITYSDK_OFFSET(0x185FF8D0)
#define CBKKIOAKOFC_AFBJPAIMHKC_OFFSET UNITYSDK_OFFSET(0x185FF830)
#define CBKKIOAKOFC_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define CBKKIOAKOFC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CBKKIOAKOFC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x84EA50)
#define CBKKIOAKOFC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CBKKIOAKOFC_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x84EA40)
#define CBKKIOAKOFC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x84EA90)
#define CBKKIOAKOFC___INIT_OFFSET UNITYSDK_OFFSET(0x84EA20)

inline static constexpr unsigned int CBKKIOAKOFC_TypeDefinitionIndex = 15209;

struct alignas(8) CBKKIOAKOFC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBKKIOAKOFC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CBKKIOAKOFC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::CHBKIIMEGBM& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CHBKIIMEGBM&, ::System::Int32&))((::PBYTE)hIl2Cpp + CBKKIOAKOFC_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::CBKKIOAKOFC AFBJPAIMHKC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CBKKIOAKOFC CCPFNEJPEPE)
	{
		return ((::CBKKIOAKOFC(*)(::FlatBuffers::ByteBuffer*, ::CBKKIOAKOFC))((::PBYTE)hIl2Cpp + CBKKIOAKOFC_AFBJPAIMHKC_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::CBKKIOAKOFC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CBKKIOAKOFC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CBKKIOAKOFC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::CHBKIIMEGBM& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CHBKIIMEGBM&))((::PBYTE)hIl2Cpp + CBKKIOAKOFC_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::CBKKIOAKOFC AFBJPAIMHKC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CBKKIOAKOFC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CBKKIOAKOFC_AFBJPAIMHKC_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CBKKIOAKOFC_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBKKIOAKOFC_IGEMJOIFLJN_OFFSET))(this);
	}
};
