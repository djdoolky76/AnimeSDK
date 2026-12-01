#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GCCCLDDECNB.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DFNDHNMMIPJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DFNDHNMMIPJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DFNDHNMMIPJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x84F2B0)
#define DFNDHNMMIPJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DFNDHNMMIPJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x84F2F0)
#define DFNDHNMMIPJ_MELLPEIDAAK_1_OFFSET UNITYSDK_OFFSET(0x1860F990)
#define DFNDHNMMIPJ_MELLPEIDAAK_OFFSET UNITYSDK_OFFSET(0x1860F8F0)
#define DFNDHNMMIPJ___INIT_OFFSET UNITYSDK_OFFSET(0x84F290)

inline static constexpr unsigned int DFNDHNMMIPJ_TypeDefinitionIndex = 12470;

struct alignas(8) DFNDHNMMIPJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFNDHNMMIPJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DFNDHNMMIPJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::DFNDHNMMIPJ MELLPEIDAAK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DFNDHNMMIPJ CCPFNEJPEPE)
	{
		return ((::DFNDHNMMIPJ(*)(::FlatBuffers::ByteBuffer*, ::DFNDHNMMIPJ))((::PBYTE)hIl2Cpp + DFNDHNMMIPJ_MELLPEIDAAK_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::DFNDHNMMIPJ MELLPEIDAAK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DFNDHNMMIPJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DFNDHNMMIPJ_MELLPEIDAAK_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DFNDHNMMIPJ_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::DFNDHNMMIPJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DFNDHNMMIPJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DFNDHNMMIPJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GCCCLDDECNB& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GCCCLDDECNB&))((::PBYTE)hIl2Cpp + DFNDHNMMIPJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFNDHNMMIPJ_IGEMJOIFLJN_OFFSET))(this);
	}
};
