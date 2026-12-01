#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KEGBAJHNDLK.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ABEHLMJJIAM_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define ABEHLMJJIAM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ABEHLMJJIAM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x84DD90)
#define ABEHLMJJIAM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ABEHLMJJIAM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x84DD80)
#define ABEHLMJJIAM_OBJOEOPFIIN_1_OFFSET UNITYSDK_OFFSET(0x185E02D0)
#define ABEHLMJJIAM_OBJOEOPFIIN_OFFSET UNITYSDK_OFFSET(0x185E0260)
#define ABEHLMJJIAM___INIT_OFFSET UNITYSDK_OFFSET(0x84DD60)

inline static constexpr unsigned int ABEHLMJJIAM_TypeDefinitionIndex = 18086;

struct alignas(8) ABEHLMJJIAM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ABEHLMJJIAM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ABEHLMJJIAM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::ABEHLMJJIAM OBJOEOPFIIN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ABEHLMJJIAM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ABEHLMJJIAM_OBJOEOPFIIN_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KEGBAJHNDLK& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KEGBAJHNDLK&))((::PBYTE)hIl2Cpp + ABEHLMJJIAM_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::ABEHLMJJIAM OBJOEOPFIIN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ABEHLMJJIAM CCPFNEJPEPE)
	{
		return ((::ABEHLMJJIAM(*)(::FlatBuffers::ByteBuffer*, ::ABEHLMJJIAM))((::PBYTE)hIl2Cpp + ABEHLMJJIAM_OBJOEOPFIIN_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ABEHLMJJIAM_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ABEHLMJJIAM_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::ABEHLMJJIAM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ABEHLMJJIAM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ABEHLMJJIAM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
