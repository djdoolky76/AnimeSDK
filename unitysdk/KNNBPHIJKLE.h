#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EFLOKNIJBPP.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KNNBPHIJKLE_CNOJKIMAJOJ_1_OFFSET UNITYSDK_OFFSET(0x17831830)
#define KNNBPHIJKLE_CNOJKIMAJOJ_OFFSET UNITYSDK_OFFSET(0x178317C0)
#define KNNBPHIJKLE_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KNNBPHIJKLE_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KNNBPHIJKLE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x82E110)
#define KNNBPHIJKLE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KNNBPHIJKLE_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x82E150)
#define KNNBPHIJKLE___INIT_OFFSET UNITYSDK_OFFSET(0x82E0F0)

inline static constexpr unsigned int KNNBPHIJKLE_TypeDefinitionIndex = 14232;

struct alignas(8) KNNBPHIJKLE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNNBPHIJKLE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KNNBPHIJKLE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::KNNBPHIJKLE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KNNBPHIJKLE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KNNBPHIJKLE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::EFLOKNIJBPP& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EFLOKNIJBPP&))((::PBYTE)hIl2Cpp + KNNBPHIJKLE_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KNNBPHIJKLE_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::KNNBPHIJKLE CNOJKIMAJOJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KNNBPHIJKLE(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KNNBPHIJKLE_CNOJKIMAJOJ_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::KNNBPHIJKLE CNOJKIMAJOJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KNNBPHIJKLE CCPFNEJPEPE)
	{
		return ((::KNNBPHIJKLE(*)(::FlatBuffers::ByteBuffer*, ::KNNBPHIJKLE))((::PBYTE)hIl2Cpp + KNNBPHIJKLE_CNOJKIMAJOJ_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNNBPHIJKLE_IGEMJOIFLJN_OFFSET))(this);
	}
};
