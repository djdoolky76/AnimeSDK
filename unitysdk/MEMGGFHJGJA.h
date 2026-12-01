#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DNEGMHHIOHH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MEMGGFHJGJA_ECHCDKFBLOC_1_OFFSET UNITYSDK_OFFSET(0x1D8FAFE0)
#define MEMGGFHJGJA_ECHCDKFBLOC_OFFSET UNITYSDK_OFFSET(0x1D8FAF70)
#define MEMGGFHJGJA_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define MEMGGFHJGJA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MEMGGFHJGJA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8A1F30)
#define MEMGGFHJGJA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MEMGGFHJGJA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8A1F20)
#define MEMGGFHJGJA___INIT_OFFSET UNITYSDK_OFFSET(0x8A1F00)

inline static constexpr unsigned int MEMGGFHJGJA_TypeDefinitionIndex = 12044;

struct alignas(8) MEMGGFHJGJA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMGGFHJGJA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MEMGGFHJGJA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMGGFHJGJA_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMGGFHJGJA_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DNEGMHHIOHH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DNEGMHHIOHH&))((::PBYTE)hIl2Cpp + MEMGGFHJGJA_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::MEMGGFHJGJA ECHCDKFBLOC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MEMGGFHJGJA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MEMGGFHJGJA_ECHCDKFBLOC_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::MEMGGFHJGJA ECHCDKFBLOC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MEMGGFHJGJA CCPFNEJPEPE)
	{
		return ((::MEMGGFHJGJA(*)(::FlatBuffers::ByteBuffer*, ::MEMGGFHJGJA))((::PBYTE)hIl2Cpp + MEMGGFHJGJA_ECHCDKFBLOC_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::MEMGGFHJGJA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MEMGGFHJGJA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MEMGGFHJGJA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
