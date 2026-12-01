#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FCKHCJGHDAJ.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ADJEBIGLOHH_CNELJGMJJFL_1_OFFSET UNITYSDK_OFFSET(0x16B07460)
#define ADJEBIGLOHH_CNELJGMJJFL_OFFSET UNITYSDK_OFFSET(0x16B07160)
#define ADJEBIGLOHH_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define ADJEBIGLOHH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ADJEBIGLOHH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x80D4A0)
#define ADJEBIGLOHH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ADJEBIGLOHH_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x80D490)
#define ADJEBIGLOHH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x80D4E0)
#define ADJEBIGLOHH___INIT_OFFSET UNITYSDK_OFFSET(0x80D470)

inline static constexpr unsigned int ADJEBIGLOHH_TypeDefinitionIndex = 10455;

struct alignas(8) ADJEBIGLOHH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ADJEBIGLOHH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ADJEBIGLOHH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::ADJEBIGLOHH CNELJGMJJFL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ADJEBIGLOHH CCPFNEJPEPE)
	{
		return ((::ADJEBIGLOHH(*)(::FlatBuffers::ByteBuffer*, ::ADJEBIGLOHH))((::PBYTE)hIl2Cpp + ADJEBIGLOHH_CNELJGMJJFL_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::FCKHCJGHDAJ& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FCKHCJGHDAJ&, ::System::Int32&))((::PBYTE)hIl2Cpp + ADJEBIGLOHH_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::ADJEBIGLOHH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ADJEBIGLOHH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ADJEBIGLOHH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ADJEBIGLOHH_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ADJEBIGLOHH_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::FCKHCJGHDAJ& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FCKHCJGHDAJ&))((::PBYTE)hIl2Cpp + ADJEBIGLOHH_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::ADJEBIGLOHH CNELJGMJJFL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ADJEBIGLOHH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ADJEBIGLOHH_CNELJGMJJFL_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
