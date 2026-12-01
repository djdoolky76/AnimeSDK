#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EKOMJONLHOO.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LFFKFDOFJJC_CFCKAKGPEMD_1_OFFSET UNITYSDK_OFFSET(0x1696A6E0)
#define LFFKFDOFJJC_CFCKAKGPEMD_OFFSET UNITYSDK_OFFSET(0x1696A5E0)
#define LFFKFDOFJJC_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define LFFKFDOFJJC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define LFFKFDOFJJC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x80AD40)
#define LFFKFDOFJJC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LFFKFDOFJJC_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x80AD20)
#define LFFKFDOFJJC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x80AD30)
#define LFFKFDOFJJC___INIT_OFFSET UNITYSDK_OFFSET(0x80AD00)

inline static constexpr unsigned int LFFKFDOFJJC_TypeDefinitionIndex = 13304;

struct alignas(8) LFFKFDOFJJC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LFFKFDOFJJC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LFFKFDOFJJC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::EKOMJONLHOO& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EKOMJONLHOO&))((::PBYTE)hIl2Cpp + LFFKFDOFJJC_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::EKOMJONLHOO& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EKOMJONLHOO&, ::System::Int32&))((::PBYTE)hIl2Cpp + LFFKFDOFJJC_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::LFFKFDOFJJC CFCKAKGPEMD(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::LFFKFDOFJJC CCPFNEJPEPE)
	{
		return ((::LFFKFDOFJJC(*)(::FlatBuffers::ByteBuffer*, ::LFFKFDOFJJC))((::PBYTE)hIl2Cpp + LFFKFDOFJJC_CFCKAKGPEMD_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LFFKFDOFJJC_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::LFFKFDOFJJC CFCKAKGPEMD_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LFFKFDOFJJC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LFFKFDOFJJC_CFCKAKGPEMD_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::LFFKFDOFJJC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LFFKFDOFJJC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LFFKFDOFJJC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LFFKFDOFJJC_ELHEGLOJKPK_OFFSET))(this);
	}
};
