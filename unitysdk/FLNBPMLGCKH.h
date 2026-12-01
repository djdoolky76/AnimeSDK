#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/BKLDEPHDHIA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FLNBPMLGCKH_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define FLNBPMLGCKH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FLNBPMLGCKH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8269E0)
#define FLNBPMLGCKH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FLNBPMLGCKH_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x826A30)
#define FLNBPMLGCKH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x826A20)
#define FLNBPMLGCKH_NJAFGMDLGNF_1_OFFSET UNITYSDK_OFFSET(0x174FE010)
#define FLNBPMLGCKH_NJAFGMDLGNF_OFFSET UNITYSDK_OFFSET(0x174FDF70)
#define FLNBPMLGCKH___INIT_OFFSET UNITYSDK_OFFSET(0x8269C0)

inline static constexpr unsigned int FLNBPMLGCKH_TypeDefinitionIndex = 14294;

struct alignas(8) FLNBPMLGCKH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FLNBPMLGCKH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FLNBPMLGCKH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::FLNBPMLGCKH NJAFGMDLGNF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FLNBPMLGCKH CCPFNEJPEPE)
	{
		return ((::FLNBPMLGCKH(*)(::FlatBuffers::ByteBuffer*, ::FLNBPMLGCKH))((::PBYTE)hIl2Cpp + FLNBPMLGCKH_NJAFGMDLGNF_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::FLNBPMLGCKH NJAFGMDLGNF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FLNBPMLGCKH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FLNBPMLGCKH_NJAFGMDLGNF_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::FLNBPMLGCKH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FLNBPMLGCKH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FLNBPMLGCKH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FLNBPMLGCKH_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FLNBPMLGCKH_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::BKLDEPHDHIA& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BKLDEPHDHIA&, ::System::Int32&))((::PBYTE)hIl2Cpp + FLNBPMLGCKH_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::BKLDEPHDHIA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BKLDEPHDHIA&))((::PBYTE)hIl2Cpp + FLNBPMLGCKH_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
