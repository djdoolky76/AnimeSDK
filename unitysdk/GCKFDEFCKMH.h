#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KABJFOLBKBJ.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GCKFDEFCKMH_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GCKFDEFCKMH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GCKFDEFCKMH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7AC1A0)
#define GCKFDEFCKMH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GCKFDEFCKMH_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7AC190)
#define GCKFDEFCKMH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7AC1E0)
#define GCKFDEFCKMH_NJBAMHNEPCI_1_OFFSET UNITYSDK_OFFSET(0x145C3E40)
#define GCKFDEFCKMH_NJBAMHNEPCI_OFFSET UNITYSDK_OFFSET(0x145C3B40)
#define GCKFDEFCKMH___INIT_OFFSET UNITYSDK_OFFSET(0x7AC170)

inline static constexpr unsigned int GCKFDEFCKMH_TypeDefinitionIndex = 15724;

struct alignas(8) GCKFDEFCKMH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCKFDEFCKMH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GCKFDEFCKMH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::GCKFDEFCKMH NJBAMHNEPCI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GCKFDEFCKMH CCPFNEJPEPE)
	{
		return ((::GCKFDEFCKMH(*)(::FlatBuffers::ByteBuffer*, ::GCKFDEFCKMH))((::PBYTE)hIl2Cpp + GCKFDEFCKMH_NJBAMHNEPCI_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GCKFDEFCKMH_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::KABJFOLBKBJ& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KABJFOLBKBJ&, ::System::Int32&))((::PBYTE)hIl2Cpp + GCKFDEFCKMH_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KABJFOLBKBJ& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KABJFOLBKBJ&))((::PBYTE)hIl2Cpp + GCKFDEFCKMH_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::GCKFDEFCKMH NJBAMHNEPCI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GCKFDEFCKMH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GCKFDEFCKMH_NJBAMHNEPCI_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::GCKFDEFCKMH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GCKFDEFCKMH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GCKFDEFCKMH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCKFDEFCKMH_IGEMJOIFLJN_OFFSET))(this);
	}
};
