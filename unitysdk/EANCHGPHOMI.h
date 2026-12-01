#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DKILBOKOEHD.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EANCHGPHOMI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define EANCHGPHOMI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define EANCHGPHOMI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x80F9E0)
#define EANCHGPHOMI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EANCHGPHOMI_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x80F9D0)
#define EANCHGPHOMI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x80F9C0)
#define EANCHGPHOMI_LLMLEIIOHCC_1_OFFSET UNITYSDK_OFFSET(0x16B39C50)
#define EANCHGPHOMI_LLMLEIIOHCC_OFFSET UNITYSDK_OFFSET(0x16B39950)
#define EANCHGPHOMI___INIT_OFFSET UNITYSDK_OFFSET(0x80F9A0)

inline static constexpr unsigned int EANCHGPHOMI_TypeDefinitionIndex = 12571;

struct alignas(8) EANCHGPHOMI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EANCHGPHOMI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EANCHGPHOMI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::EANCHGPHOMI LLMLEIIOHCC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::EANCHGPHOMI CCPFNEJPEPE)
	{
		return ((::EANCHGPHOMI(*)(::FlatBuffers::ByteBuffer*, ::EANCHGPHOMI))((::PBYTE)hIl2Cpp + EANCHGPHOMI_LLMLEIIOHCC_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EANCHGPHOMI_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EANCHGPHOMI_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::DKILBOKOEHD& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DKILBOKOEHD&, ::System::Int32&))((::PBYTE)hIl2Cpp + EANCHGPHOMI_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::EANCHGPHOMI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EANCHGPHOMI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EANCHGPHOMI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::EANCHGPHOMI LLMLEIIOHCC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EANCHGPHOMI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EANCHGPHOMI_LLMLEIIOHCC_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DKILBOKOEHD& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DKILBOKOEHD&))((::PBYTE)hIl2Cpp + EANCHGPHOMI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
