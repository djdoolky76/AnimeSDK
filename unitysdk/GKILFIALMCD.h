#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DJFALNAAHDI.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GKILFIALMCD_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GKILFIALMCD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GKILFIALMCD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x811580)
#define GKILFIALMCD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GKILFIALMCD_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x811570)
#define GKILFIALMCD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x811560)
#define GKILFIALMCD_PICCOGJBKNF_1_OFFSET UNITYSDK_OFFSET(0x16C212D0)
#define GKILFIALMCD_PICCOGJBKNF_OFFSET UNITYSDK_OFFSET(0x16C21260)
#define GKILFIALMCD___INIT_OFFSET UNITYSDK_OFFSET(0x811540)

inline static constexpr unsigned int GKILFIALMCD_TypeDefinitionIndex = 9277;

struct alignas(8) GKILFIALMCD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKILFIALMCD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GKILFIALMCD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKILFIALMCD_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::DJFALNAAHDI& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DJFALNAAHDI&, ::System::Int32&))((::PBYTE)hIl2Cpp + GKILFIALMCD_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GKILFIALMCD_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DJFALNAAHDI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DJFALNAAHDI&))((::PBYTE)hIl2Cpp + GKILFIALMCD_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::GKILFIALMCD PICCOGJBKNF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GKILFIALMCD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GKILFIALMCD_PICCOGJBKNF_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::GKILFIALMCD PICCOGJBKNF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GKILFIALMCD CCPFNEJPEPE)
	{
		return ((::GKILFIALMCD(*)(::FlatBuffers::ByteBuffer*, ::GKILFIALMCD))((::PBYTE)hIl2Cpp + GKILFIALMCD_PICCOGJBKNF_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::GKILFIALMCD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GKILFIALMCD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GKILFIALMCD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
