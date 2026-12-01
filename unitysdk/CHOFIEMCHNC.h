#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OIJDHMHCDAI.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CHOFIEMCHNC_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define CHOFIEMCHNC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CHOFIEMCHNC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x825080)
#define CHOFIEMCHNC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CHOFIEMCHNC_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8250C0)
#define CHOFIEMCHNC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x825070)
#define CHOFIEMCHNC_JBPIGBOFFPL_1_OFFSET UNITYSDK_OFFSET(0x174E09B0)
#define CHOFIEMCHNC_JBPIGBOFFPL_OFFSET UNITYSDK_OFFSET(0x174E0910)
#define CHOFIEMCHNC___INIT_OFFSET UNITYSDK_OFFSET(0x825050)

inline static constexpr unsigned int CHOFIEMCHNC_TypeDefinitionIndex = 9344;

struct alignas(8) CHOFIEMCHNC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOFIEMCHNC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CHOFIEMCHNC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::CHOFIEMCHNC JBPIGBOFFPL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CHOFIEMCHNC CCPFNEJPEPE)
	{
		return ((::CHOFIEMCHNC(*)(::FlatBuffers::ByteBuffer*, ::CHOFIEMCHNC))((::PBYTE)hIl2Cpp + CHOFIEMCHNC_JBPIGBOFFPL_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::CHOFIEMCHNC JBPIGBOFFPL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CHOFIEMCHNC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CHOFIEMCHNC_JBPIGBOFFPL_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOFIEMCHNC_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::CHOFIEMCHNC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CHOFIEMCHNC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CHOFIEMCHNC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::OIJDHMHCDAI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OIJDHMHCDAI&))((::PBYTE)hIl2Cpp + CHOFIEMCHNC_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOFIEMCHNC_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::OIJDHMHCDAI& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OIJDHMHCDAI&, ::System::Int32&))((::PBYTE)hIl2Cpp + CHOFIEMCHNC_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
