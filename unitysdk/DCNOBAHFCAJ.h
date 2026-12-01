#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FJCPHOJALFG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DCNOBAHFCAJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DCNOBAHFCAJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DCNOBAHFCAJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x80F2B0)
#define DCNOBAHFCAJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DCNOBAHFCAJ_HJHHNKBBNLK_1_OFFSET UNITYSDK_OFFSET(0x16B2B5C0)
#define DCNOBAHFCAJ_HJHHNKBBNLK_OFFSET UNITYSDK_OFFSET(0x16B2B550)
#define DCNOBAHFCAJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x80F2A0)
#define DCNOBAHFCAJ___INIT_OFFSET UNITYSDK_OFFSET(0x80F280)

inline static constexpr unsigned int DCNOBAHFCAJ_TypeDefinitionIndex = 14015;

struct alignas(8) DCNOBAHFCAJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCNOBAHFCAJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DCNOBAHFCAJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCNOBAHFCAJ_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::DCNOBAHFCAJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DCNOBAHFCAJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DCNOBAHFCAJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::FJCPHOJALFG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FJCPHOJALFG&))((::PBYTE)hIl2Cpp + DCNOBAHFCAJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DCNOBAHFCAJ_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::DCNOBAHFCAJ HJHHNKBBNLK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DCNOBAHFCAJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DCNOBAHFCAJ_HJHHNKBBNLK_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::DCNOBAHFCAJ HJHHNKBBNLK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DCNOBAHFCAJ CCPFNEJPEPE)
	{
		return ((::DCNOBAHFCAJ(*)(::FlatBuffers::ByteBuffer*, ::DCNOBAHFCAJ))((::PBYTE)hIl2Cpp + DCNOBAHFCAJ_HJHHNKBBNLK_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
