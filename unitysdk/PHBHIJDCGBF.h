#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/CHHKJBFFAOO.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PHBHIJDCGBF_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define PHBHIJDCGBF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PHBHIJDCGBF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x887FA0)
#define PHBHIJDCGBF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PHBHIJDCGBF_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x887FE0)
#define PHBHIJDCGBF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x887FF0)
#define PHBHIJDCGBF_JBOMDMIAEHC_1_OFFSET UNITYSDK_OFFSET(0x1BBA28F0)
#define PHBHIJDCGBF_JBOMDMIAEHC_OFFSET UNITYSDK_OFFSET(0x1BBA2880)
#define PHBHIJDCGBF___INIT_OFFSET UNITYSDK_OFFSET(0x887F80)

inline static constexpr unsigned int PHBHIJDCGBF_TypeDefinitionIndex = 9591;

struct alignas(8) PHBHIJDCGBF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHBHIJDCGBF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PHBHIJDCGBF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::PHBHIJDCGBF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PHBHIJDCGBF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PHBHIJDCGBF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PHBHIJDCGBF_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::PHBHIJDCGBF JBOMDMIAEHC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PHBHIJDCGBF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PHBHIJDCGBF_JBOMDMIAEHC_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::CHHKJBFFAOO& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CHHKJBFFAOO&, ::System::Int32&))((::PBYTE)hIl2Cpp + PHBHIJDCGBF_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHBHIJDCGBF_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::CHHKJBFFAOO& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CHHKJBFFAOO&))((::PBYTE)hIl2Cpp + PHBHIJDCGBF_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::PHBHIJDCGBF JBOMDMIAEHC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PHBHIJDCGBF CCPFNEJPEPE)
	{
		return ((::PHBHIJDCGBF(*)(::FlatBuffers::ByteBuffer*, ::PHBHIJDCGBF))((::PBYTE)hIl2Cpp + PHBHIJDCGBF_JBOMDMIAEHC_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
