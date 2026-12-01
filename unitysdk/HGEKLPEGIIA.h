#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EGBFNDMBPPF.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HGEKLPEGIIA_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define HGEKLPEGIIA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HGEKLPEGIIA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x82CDA0)
#define HGEKLPEGIIA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HGEKLPEGIIA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x82CD90)
#define HGEKLPEGIIA_JHBBDFMOKOG_1_OFFSET UNITYSDK_OFFSET(0x1780D290)
#define HGEKLPEGIIA_JHBBDFMOKOG_OFFSET UNITYSDK_OFFSET(0x1780D1F0)
#define HGEKLPEGIIA___INIT_OFFSET UNITYSDK_OFFSET(0x82CD70)

inline static constexpr unsigned int HGEKLPEGIIA_TypeDefinitionIndex = 9232;

struct alignas(8) HGEKLPEGIIA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HGEKLPEGIIA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HGEKLPEGIIA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::HGEKLPEGIIA JHBBDFMOKOG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HGEKLPEGIIA CCPFNEJPEPE)
	{
		return ((::HGEKLPEGIIA(*)(::FlatBuffers::ByteBuffer*, ::HGEKLPEGIIA))((::PBYTE)hIl2Cpp + HGEKLPEGIIA_JHBBDFMOKOG_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::HGEKLPEGIIA JHBBDFMOKOG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HGEKLPEGIIA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HGEKLPEGIIA_JHBBDFMOKOG_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HGEKLPEGIIA_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::EGBFNDMBPPF& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EGBFNDMBPPF&))((::PBYTE)hIl2Cpp + HGEKLPEGIIA_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HGEKLPEGIIA_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::HGEKLPEGIIA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HGEKLPEGIIA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HGEKLPEGIIA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
