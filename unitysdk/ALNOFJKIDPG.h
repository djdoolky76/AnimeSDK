#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FKLFMHJPOJL.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ALNOFJKIDPG_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define ALNOFJKIDPG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ALNOFJKIDPG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x80D990)
#define ALNOFJKIDPG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ALNOFJKIDPG_HABOANEAPPD_1_OFFSET UNITYSDK_OFFSET(0x16B0F1D0)
#define ALNOFJKIDPG_HABOANEAPPD_OFFSET UNITYSDK_OFFSET(0x16B0EFF0)
#define ALNOFJKIDPG_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x80D9D0)
#define ALNOFJKIDPG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x80D9E0)
#define ALNOFJKIDPG___INIT_OFFSET UNITYSDK_OFFSET(0x80D970)

inline static constexpr unsigned int ALNOFJKIDPG_TypeDefinitionIndex = 17888;

struct alignas(8) ALNOFJKIDPG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ALNOFJKIDPG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ALNOFJKIDPG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ALNOFJKIDPG_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::FKLFMHJPOJL& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FKLFMHJPOJL&))((::PBYTE)hIl2Cpp + ALNOFJKIDPG_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::ALNOFJKIDPG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ALNOFJKIDPG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ALNOFJKIDPG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::ALNOFJKIDPG HABOANEAPPD(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ALNOFJKIDPG CCPFNEJPEPE)
	{
		return ((::ALNOFJKIDPG(*)(::FlatBuffers::ByteBuffer*, ::ALNOFJKIDPG))((::PBYTE)hIl2Cpp + ALNOFJKIDPG_HABOANEAPPD_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 NKNFIFLPMIP, ::System::Int32 FADKDNLEDDA, ::FKLFMHJPOJL& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32, ::FKLFMHJPOJL&, ::System::Int32&))((::PBYTE)hIl2Cpp + ALNOFJKIDPG_IANIECCBACE_OFFSET))(this, NKNFIFLPMIP, FADKDNLEDDA, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::ALNOFJKIDPG HABOANEAPPD_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ALNOFJKIDPG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ALNOFJKIDPG_HABOANEAPPD_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ALNOFJKIDPG_IGEMJOIFLJN_OFFSET))(this);
	}
};
