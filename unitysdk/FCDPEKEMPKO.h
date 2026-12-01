#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KEJLKHEGEHK.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FCDPEKEMPKO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define FCDPEKEMPKO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FCDPEKEMPKO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x87C3A0)
#define FCDPEKEMPKO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FCDPEKEMPKO_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x87C390)
#define FCDPEKEMPKO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x87C380)
#define FCDPEKEMPKO_KKGAELBLHKF_1_OFFSET UNITYSDK_OFFSET(0x1A6C9E60)
#define FCDPEKEMPKO_KKGAELBLHKF_OFFSET UNITYSDK_OFFSET(0x1A6C9DF0)
#define FCDPEKEMPKO___INIT_OFFSET UNITYSDK_OFFSET(0x87C360)

inline static constexpr unsigned int FCDPEKEMPKO_TypeDefinitionIndex = 17111;

struct alignas(8) FCDPEKEMPKO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCDPEKEMPKO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FCDPEKEMPKO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCDPEKEMPKO_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::FCDPEKEMPKO KKGAELBLHKF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FCDPEKEMPKO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FCDPEKEMPKO_KKGAELBLHKF_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::FCDPEKEMPKO KKGAELBLHKF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FCDPEKEMPKO CCPFNEJPEPE)
	{
		return ((::FCDPEKEMPKO(*)(::FlatBuffers::ByteBuffer*, ::FCDPEKEMPKO))((::PBYTE)hIl2Cpp + FCDPEKEMPKO_KKGAELBLHKF_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FCDPEKEMPKO_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::KEJLKHEGEHK& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KEJLKHEGEHK&, ::System::Int32&))((::PBYTE)hIl2Cpp + FCDPEKEMPKO_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::FCDPEKEMPKO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FCDPEKEMPKO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FCDPEKEMPKO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KEJLKHEGEHK& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KEJLKHEGEHK&))((::PBYTE)hIl2Cpp + FCDPEKEMPKO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
