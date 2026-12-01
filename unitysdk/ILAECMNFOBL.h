#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NOONAKOFNMN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ILAECMNFOBL_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define ILAECMNFOBL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ILAECMNFOBL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x811E40)
#define ILAECMNFOBL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ILAECMNFOBL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x811E80)
#define ILAECMNFOBL_KCIACGACOMJ_1_OFFSET UNITYSDK_OFFSET(0x16C387F0)
#define ILAECMNFOBL_KCIACGACOMJ_OFFSET UNITYSDK_OFFSET(0x16C38780)
#define ILAECMNFOBL___INIT_OFFSET UNITYSDK_OFFSET(0x811E20)

inline static constexpr unsigned int ILAECMNFOBL_TypeDefinitionIndex = 11338;

struct alignas(8) ILAECMNFOBL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ILAECMNFOBL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ILAECMNFOBL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::ILAECMNFOBL KCIACGACOMJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ILAECMNFOBL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ILAECMNFOBL_KCIACGACOMJ_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::ILAECMNFOBL KCIACGACOMJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ILAECMNFOBL CCPFNEJPEPE)
	{
		return ((::ILAECMNFOBL(*)(::FlatBuffers::ByteBuffer*, ::ILAECMNFOBL))((::PBYTE)hIl2Cpp + ILAECMNFOBL_KCIACGACOMJ_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::ILAECMNFOBL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ILAECMNFOBL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ILAECMNFOBL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::NOONAKOFNMN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NOONAKOFNMN&))((::PBYTE)hIl2Cpp + ILAECMNFOBL_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ILAECMNFOBL_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ILAECMNFOBL_IGEMJOIFLJN_OFFSET))(this);
	}
};
