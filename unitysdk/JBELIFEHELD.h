#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NNFMBMFFJBI.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JBELIFEHELD_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define JBELIFEHELD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JBELIFEHELD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x80A3A0)
#define JBELIFEHELD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JBELIFEHELD_HJEPCLGLBDK_1_OFFSET UNITYSDK_OFFSET(0x16954580)
#define JBELIFEHELD_HJEPCLGLBDK_OFFSET UNITYSDK_OFFSET(0x16954510)
#define JBELIFEHELD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x80A3E0)
#define JBELIFEHELD___INIT_OFFSET UNITYSDK_OFFSET(0x80A380)

inline static constexpr unsigned int JBELIFEHELD_TypeDefinitionIndex = 16525;

struct alignas(8) JBELIFEHELD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JBELIFEHELD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JBELIFEHELD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::JBELIFEHELD HJEPCLGLBDK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JBELIFEHELD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JBELIFEHELD_HJEPCLGLBDK_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JBELIFEHELD_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::JBELIFEHELD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JBELIFEHELD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JBELIFEHELD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::JBELIFEHELD HJEPCLGLBDK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JBELIFEHELD CCPFNEJPEPE)
	{
		return ((::JBELIFEHELD(*)(::FlatBuffers::ByteBuffer*, ::JBELIFEHELD))((::PBYTE)hIl2Cpp + JBELIFEHELD_HJEPCLGLBDK_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JBELIFEHELD_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::NNFMBMFFJBI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NNFMBMFFJBI&))((::PBYTE)hIl2Cpp + JBELIFEHELD_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
