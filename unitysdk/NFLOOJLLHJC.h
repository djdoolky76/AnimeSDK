#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FOMCMJGFADK.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NFLOOJLLHJC_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NFLOOJLLHJC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NFLOOJLLHJC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8A4260)
#define NFLOOJLLHJC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NFLOOJLLHJC_HJDABCIFJHL_1_OFFSET UNITYSDK_OFFSET(0x1DA0E670)
#define NFLOOJLLHJC_HJDABCIFJHL_OFFSET UNITYSDK_OFFSET(0x1DA0E410)
#define NFLOOJLLHJC_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8A42A0)
#define NFLOOJLLHJC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8A42B0)
#define NFLOOJLLHJC___INIT_OFFSET UNITYSDK_OFFSET(0x8A4240)

inline static constexpr unsigned int NFLOOJLLHJC_TypeDefinitionIndex = 17477;

struct alignas(8) NFLOOJLLHJC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NFLOOJLLHJC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NFLOOJLLHJC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NFLOOJLLHJC_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::NFLOOJLLHJC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NFLOOJLLHJC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NFLOOJLLHJC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::NFLOOJLLHJC HJDABCIFJHL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NFLOOJLLHJC CCPFNEJPEPE)
	{
		return ((::NFLOOJLLHJC(*)(::FlatBuffers::ByteBuffer*, ::NFLOOJLLHJC))((::PBYTE)hIl2Cpp + NFLOOJLLHJC_HJDABCIFJHL_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::FOMCMJGFADK& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FOMCMJGFADK&, ::System::Int32&))((::PBYTE)hIl2Cpp + NFLOOJLLHJC_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::NFLOOJLLHJC HJDABCIFJHL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NFLOOJLLHJC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NFLOOJLLHJC_HJDABCIFJHL_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::FOMCMJGFADK& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FOMCMJGFADK&))((::PBYTE)hIl2Cpp + NFLOOJLLHJC_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NFLOOJLLHJC_IGEMJOIFLJN_OFFSET))(this);
	}
};
