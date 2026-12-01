#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DGEDGGAOBGN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PKJBHGPKOCE_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define PKJBHGPKOCE_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PKJBHGPKOCE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x87F810)
#define PKJBHGPKOCE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PKJBHGPKOCE_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x87F850)
#define PKJBHGPKOCE_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x87F860)
#define PKJBHGPKOCE_JFGGOBNMLFA_1_OFFSET UNITYSDK_OFFSET(0x1AB99C10)
#define PKJBHGPKOCE_JFGGOBNMLFA_OFFSET UNITYSDK_OFFSET(0x1AB99BA0)
#define PKJBHGPKOCE___INIT_OFFSET UNITYSDK_OFFSET(0x87F7F0)

inline static constexpr unsigned int PKJBHGPKOCE_TypeDefinitionIndex = 15917;

struct alignas(8) PKJBHGPKOCE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKJBHGPKOCE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PKJBHGPKOCE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DGEDGGAOBGN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DGEDGGAOBGN&))((::PBYTE)hIl2Cpp + PKJBHGPKOCE_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::PKJBHGPKOCE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PKJBHGPKOCE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PKJBHGPKOCE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::PKJBHGPKOCE JFGGOBNMLFA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PKJBHGPKOCE(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PKJBHGPKOCE_JFGGOBNMLFA_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::PKJBHGPKOCE JFGGOBNMLFA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PKJBHGPKOCE CCPFNEJPEPE)
	{
		return ((::PKJBHGPKOCE(*)(::FlatBuffers::ByteBuffer*, ::PKJBHGPKOCE))((::PBYTE)hIl2Cpp + PKJBHGPKOCE_JFGGOBNMLFA_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PKJBHGPKOCE_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::DGEDGGAOBGN& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DGEDGGAOBGN&, ::System::Int32&))((::PBYTE)hIl2Cpp + PKJBHGPKOCE_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKJBHGPKOCE_IGEMJOIFLJN_OFFSET))(this);
	}
};
