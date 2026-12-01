#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KLLPADEOFOL.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DNAJPDMFMDE_ABPBCJBNPJM_1_OFFSET UNITYSDK_OFFSET(0x149E86E0)
#define DNAJPDMFMDE_ABPBCJBNPJM_OFFSET UNITYSDK_OFFSET(0x149E8680)
#define DNAJPDMFMDE_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DNAJPDMFMDE_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DNAJPDMFMDE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7B9B40)
#define DNAJPDMFMDE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DNAJPDMFMDE_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7B9B80)
#define DNAJPDMFMDE___INIT_OFFSET UNITYSDK_OFFSET(0x7B9B20)

inline static constexpr unsigned int DNAJPDMFMDE_TypeDefinitionIndex = 14539;

struct alignas(8) DNAJPDMFMDE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DNAJPDMFMDE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DNAJPDMFMDE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KLLPADEOFOL& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KLLPADEOFOL&))((::PBYTE)hIl2Cpp + DNAJPDMFMDE_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::DNAJPDMFMDE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DNAJPDMFMDE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DNAJPDMFMDE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::DNAJPDMFMDE ABPBCJBNPJM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DNAJPDMFMDE CCPFNEJPEPE)
	{
		return ((::DNAJPDMFMDE(*)(::FlatBuffers::ByteBuffer*, ::DNAJPDMFMDE))((::PBYTE)hIl2Cpp + DNAJPDMFMDE_ABPBCJBNPJM_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::DNAJPDMFMDE ABPBCJBNPJM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DNAJPDMFMDE(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DNAJPDMFMDE_ABPBCJBNPJM_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DNAJPDMFMDE_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DNAJPDMFMDE_ELHEGLOJKPK_OFFSET))(this);
	}
};
