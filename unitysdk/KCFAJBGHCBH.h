#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/AEDLIBGOBIH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KCFAJBGHCBH_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KCFAJBGHCBH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KCFAJBGHCBH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x849810)
#define KCFAJBGHCBH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KCFAJBGHCBH_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x849800)
#define KCFAJBGHCBH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x849850)
#define KCFAJBGHCBH_PLAJGMMHEKB_1_OFFSET UNITYSDK_OFFSET(0x18254570)
#define KCFAJBGHCBH_PLAJGMMHEKB_OFFSET UNITYSDK_OFFSET(0x18254270)
#define KCFAJBGHCBH___INIT_OFFSET UNITYSDK_OFFSET(0x8497E0)

inline static constexpr unsigned int KCFAJBGHCBH_TypeDefinitionIndex = 10343;

struct alignas(8) KCFAJBGHCBH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KCFAJBGHCBH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KCFAJBGHCBH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::KCFAJBGHCBH PLAJGMMHEKB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KCFAJBGHCBH CCPFNEJPEPE)
	{
		return ((::KCFAJBGHCBH(*)(::FlatBuffers::ByteBuffer*, ::KCFAJBGHCBH))((::PBYTE)hIl2Cpp + KCFAJBGHCBH_PLAJGMMHEKB_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::AEDLIBGOBIH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AEDLIBGOBIH&))((::PBYTE)hIl2Cpp + KCFAJBGHCBH_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::AEDLIBGOBIH& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AEDLIBGOBIH&, ::System::Int32&))((::PBYTE)hIl2Cpp + KCFAJBGHCBH_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::KCFAJBGHCBH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KCFAJBGHCBH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KCFAJBGHCBH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KCFAJBGHCBH_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::KCFAJBGHCBH PLAJGMMHEKB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KCFAJBGHCBH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KCFAJBGHCBH_PLAJGMMHEKB_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KCFAJBGHCBH_IGEMJOIFLJN_OFFSET))(this);
	}
};
