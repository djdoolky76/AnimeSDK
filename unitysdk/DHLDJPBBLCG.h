#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HKHMLOFJPJI.h"
#include "unitysdk/System/Nullable_1.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DHLDJPBBLCG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DHLDJPBBLCG_FECIHBCMJBC_OFFSET UNITYSDK_OFFSET(0x86ED60)
#define DHLDJPBBLCG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x86ED10)
#define DHLDJPBBLCG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DHLDJPBBLCG_IBEBKLKHFEP_OFFSET UNITYSDK_OFFSET(0x79FC70)
#define DHLDJPBBLCG_IBMAPIGAGOH_1_OFFSET UNITYSDK_OFFSET(0x19346BC0)
#define DHLDJPBBLCG_IBMAPIGAGOH_OFFSET UNITYSDK_OFFSET(0x19346B50)
#define DHLDJPBBLCG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x86ED50)
#define DHLDJPBBLCG___INIT_OFFSET UNITYSDK_OFFSET(0x86ECF0)

inline static constexpr unsigned int DHLDJPBBLCG_TypeDefinitionIndex = 12594;

struct alignas(8) DHLDJPBBLCG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DHLDJPBBLCG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DHLDJPBBLCG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::DHLDJPBBLCG IBMAPIGAGOH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DHLDJPBBLCG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DHLDJPBBLCG_IBMAPIGAGOH_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::DHLDJPBBLCG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DHLDJPBBLCG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DHLDJPBBLCG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DHLDJPBBLCG_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DHLDJPBBLCG_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::DHLDJPBBLCG IBMAPIGAGOH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DHLDJPBBLCG CCPFNEJPEPE)
	{
		return ((::DHLDJPBBLCG(*)(::FlatBuffers::ByteBuffer*, ::DHLDJPBBLCG))((::PBYTE)hIl2Cpp + DHLDJPBBLCG_IBMAPIGAGOH_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Nullable_1<::HKHMLOFJPJI> FECIHBCMJBC(::System::Int32 GJAIDBBKNBF, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Nullable_1<::HKHMLOFJPJI>(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + DHLDJPBBLCG_FECIHBCMJBC_OFFSET))(this, GJAIDBBKNBF, BIOCAHKFBAA);
	}

	::System::Nullable_1<::HKHMLOFJPJI> IBEBKLKHFEP(::System::Int32 NGPKCPFNILA)
	{
		return ((::System::Nullable_1<::HKHMLOFJPJI>(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DHLDJPBBLCG_IBEBKLKHFEP_OFFSET))(this, NGPKCPFNILA);
	}
};
