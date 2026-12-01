#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EDDEGJDFJEI.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BNOPDANBOMF_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define BNOPDANBOMF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define BNOPDANBOMF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D1E40)
#define BNOPDANBOMF_FPANGMKGJOJ_1_OFFSET UNITYSDK_OFFSET(0x152860C0)
#define BNOPDANBOMF_FPANGMKGJOJ_OFFSET UNITYSDK_OFFSET(0x15285FC0)
#define BNOPDANBOMF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BNOPDANBOMF_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7D1E20)
#define BNOPDANBOMF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D1E30)
#define BNOPDANBOMF___INIT_OFFSET UNITYSDK_OFFSET(0x7D1E00)

inline static constexpr unsigned int BNOPDANBOMF_TypeDefinitionIndex = 16447;

struct alignas(8) BNOPDANBOMF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNOPDANBOMF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BNOPDANBOMF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::EDDEGJDFJEI& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EDDEGJDFJEI&, ::System::Int32&))((::PBYTE)hIl2Cpp + BNOPDANBOMF_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::BNOPDANBOMF FPANGMKGJOJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::BNOPDANBOMF CCPFNEJPEPE)
	{
		return ((::BNOPDANBOMF(*)(::FlatBuffers::ByteBuffer*, ::BNOPDANBOMF))((::PBYTE)hIl2Cpp + BNOPDANBOMF_FPANGMKGJOJ_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BNOPDANBOMF_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::EDDEGJDFJEI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EDDEGJDFJEI&))((::PBYTE)hIl2Cpp + BNOPDANBOMF_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::BNOPDANBOMF FPANGMKGJOJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BNOPDANBOMF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BNOPDANBOMF_FPANGMKGJOJ_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNOPDANBOMF_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::BNOPDANBOMF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BNOPDANBOMF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BNOPDANBOMF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
